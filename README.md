
 ## Computer Science I – D-MAVT – AS 26
 
 

The course covers foundational programming concepts, and provides an introduction to C++: data types, expressions and statements, (limits of) computer arithmetic, control-flow, functions, arrays and containers, structural types, class, encapsulation; references, pointers, constness, memory management. All introduced concepts are applied and exercised.


---

#### Vorlesung 01 - [FF] Introduction, First C++ Program

#### Vorlesung 02 - [FF] Expressions, Fundamental Types

#### Vorlesung 03 - [FF] Control Flow I

#### Vorlesung 04 - [RS] Control Flow II, Functions I

#### Vorlesung 05 - [RS] Functions II

| Datei | Inhalt |
|---|---|
| [funktionsparameter.cpp](05_RS/funktionsparameter/funktionsparameter.cpp) | Übergabe als Kopie (Call by Value): Das Original bleibt unverändert |

#### Vorlesung 06 - [FF] Reference Types, Vectors

| Datei | Inhalt |
|---|---|
| [referenz.cpp](06_FF/referenzen/referenz.cpp) | Pointer und Referenz im Vergleich |
| [vectorreferenz.cpp](06_FF/referenzen/vectorreferenz.cpp) | Vektor als Referenz und als `const`-Referenz übergeben: ausgeben, einfügen, summieren |
| [vector_notes.pdf](06_FF/referenzen/vector_notes.pdf) | Übersicht: Value, Reference, Const Reference |

#### Vorlesung 07 - [FF] Strings, Recursion I

#### Vorlesung 08 - [RS] Number Representations

#### Vorlesung 09 - [RS] Recursion II, Custom Data Types

#### Vorlesung 10 - [FF] Information Hiding, Iterators and Containers

1. Student class
[student_cpp.pdf](Files/student_cpp.pdf)

| Datei | Inhalt |
|---|---|
| [student.h](10_FF/students/student.h) | Bauplan der Klasse `student` |
| [student.cpp](10_FF/students/student.cpp) | Konstruktor und Getter |

2. addressbook class

| Datei | Inhalt |
|---|---|
| [addressbook.h](10_FF/addressbook/addressbook.h) | Bauplan der Klasse `addressbook` |
| [addressbook.cpp](10_FF/addressbook/addressbook.cpp) | Konstruktor, Prüfung von E-Mail und Hausnummer, Getter |
| [main.cpp](10_FF/addressbook/main.cpp) | Menü: Personen erfassen und anzeigen |

#### Vorlesung 11 - [FF] Dynamic Memory, Pointers, Dynamic Data Structures I

| Datei | Inhalt |
|---|---|
| [theorie_pointer](11_FF/theorie_pointer) | Notizen zu den Operatoren `&` und `*` |
| [pointer.cpp](11_FF/pointers/pointer.cpp) | Adresse, Wert und Dereferenzierung |
| [pointerandfunc.cpp](11_FF/pointers/pointerandfunc.cpp) | Pointer als Funktionsparameter: Das Original wird verändert |
| [haus.cpp](11_FF/haus/haus.cpp) | Struct mit Pointern, `new`, `->` und `const` bei Pointern |

#### Vorlesung 12 - [RS] Memory Management with Classes

Dungeon

| Datei | Inhalt |
|---|---|
| [main.cpp](12_RS/dungeon/main.cpp) | Spielfeld mit Wänden, Spieler wird als Pointer mit WASD bewegt |
| [dungeon.h](12_RS/dungeon/dungeon.h) | Klasse `dungeon` (noch leer) |
| [dungeon.cpp](12_RS/dungeon/dungeon.cpp) | Noch ohne Inhalt |

Speicher:

| Datei | Inhalt |
|---|---|
| [theorie_speicher](12_RS/theorie_speicher) | Notizen zu Stack, Stackoverflow und Heap |
| [heap](12_RS/speicher/heap.cpp) | `new`, `delete`, Dangling Pointer und Aliasing |
| [speicher](12_RS/speicher/speicher.cpp) | Stack-Frames bei einem Funktionsaufruf |
| [stackoverflow](12_RS/speicher/stackoverflow.cpp) | Endlose Rekursion, stürzt absichtlich ab |
| [pushnpop](12_RS/speicher/pushnpop.cpp) | `std::stack`: `push`, `pop`, `top`, `swap` |
| [heap_operation](12_RS/speicher/heap_operation.cpp) | Einzelne Werte und Arrays auf dem Heap, `delete` und `delete[]` |
| [alter](12_RS/speicher/alter.cpp) | Klasse mit Konstruktor und Destruktor, Adressen auf Stack und Heap |

Stack class

| Datei | Inhalt |
|---|---|
| [stackclass.h](12_RS/stack_class/stackclass.h) | Bauplan einer eigenen Klasse `stack` aus verketteten Knoten |
| [stackclass.cpp](12_RS/stack_class/stackclass.cpp) | Noch ohne Implementierung |

#### Vorlesung 13 - [RS] Dynamic Data Structures II

| Datei | Inhalt |
|---|---|
| [tree.cpp](13_RS/tree/tree.cpp) | Binärbaum aus Knoten aufbauen, ausgeben und freigeben |

#### Vorlesung 14 - [RS/FF] Subtyping, Polymorphism and Inheritance


---
