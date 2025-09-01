#include <iostream>

#include <fstream>

class Printable
{
public:
    virtual ~Printable() = default;
    virtual std::string printAs() const = 0;
};

class PrintableTEXT: public Printable
{
public:
    virtual std::string printAsTEXT() const = 0;
    std::string printAs() const {
        return printAsTEXT();
    };
};

class PrintableJSON : public Printable
{
public:
    virtual std::string printAsJSON() const = 0;
    std::string printAs() const {
        return printAsJSON();
    };
};

class PrintableHTML : public Printable
{
public:
    virtual std::string printAsHTML() const = 0;
    std::string printAs() const {
        return printAsHTML();
    };
};


class DataTEXT : public PrintableTEXT {
public:
    DataTEXT(std::string data) : data_(data) {};
    std::string printAsTEXT() const override
    {
        return data_;
    }
private:
    std::string data_;
};

class DataJSON : public PrintableJSON {
public:
    DataJSON(std::string data) : data_(data) {};
    std::string printAsJSON() const override
    {
        return "{ \"data\": \"" + data_ + "\"}";
    }
private:
    std::string data_;
};

class DataHTML : public PrintableHTML {
public:
    DataHTML(std::string data) : data_(data) {};
    std::string printAsHTML() const override
    {
        return "<html>" + data_ + "<html/>";
    }
private:
    std::string data_;
};

void saveTo(std::ofstream& file, const Printable& printable)
{
    file << printable.printAs() << std::endl;
};


int main()
{
    DataTEXT text_("TEXT");
    DataHTML html_("HTML");
    DataJSON json_("JSON");

    std::ofstream outFile("data.txt");
    if (!outFile) {
        std::cerr << "Failed to open file for writing." << std::endl;
        return 1;
    }

    saveTo(outFile, text_);
    saveTo(outFile, html_);
    saveTo(outFile, json_);

    outFile.close();
}