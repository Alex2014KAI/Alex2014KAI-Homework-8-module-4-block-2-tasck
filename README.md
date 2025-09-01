## The principle of separation of interfaces has been violated
The Printable class needs to be removed and 3 interface classes PrintableHTML, PrintableTEXT, PrintableJSON created instead

## Barbara Liskov's substitution principle is violated
The saveTo function should not contain a "switch-case"; it is necessary to implement such an interface so that the execution of the printAs method does not depend on the inheritor class

#### No other violations of SOLID principles were found
