1. 定义.proto文件
首先，创建一个名为addressbook.proto的文件：
```
syntax = "proto3";

message Person {
  string name = 1;
  int32 id = 2;
  string email = 3;
}

message AddressBook {
  repeated Person people = 1;
}

2. 生成C++代码
在命令行中运行以下命令以生成C++代码：
```
protoc --cpp_out=. addressbook.proto
```

这将生成addressbook.pb.h和addressbook.pb.cc文件。

3. 编写C++程序
创建一个C++文件，例如main.cpp：
```
#include <iostream>
#include "addressbook.pb.h"

using namespace std;
```

4. 编译和运行
确保链接Protocol Buffers库，编译并运行程序：
```
g++ -o main main.cpp addressbook.pb.cc -lprotobuf
./main
```

这将输出：
```
Deserialized address book with 1 people.
Name: John Doe, Age: 30, Email: john.doe@example.com
```