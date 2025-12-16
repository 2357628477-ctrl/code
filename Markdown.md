# Markdown学习笔记

## 一、基本语法

1. **标题**  
   #一级标题
   ##二级标题
   ###三级标题  
   ####四级标题  
   #####五级标题  
   ######六级标题

2. **引用**

    >用>进行引用
    >>用>>等多个>可以嵌套引用

3. **列表**
   1. 无序列表  
      + 列表1
      + 列表2
      + 列表3
   2. 有序列表
   3. 嵌套
   4. TudoList
      + [ ] a
      + [ ] b
      + [ ] c
4. **表格**

   | 左对齐 | 居中对齐 | 右对齐 |
   | :---- | :----: | ----: |
   | a | b | c |

5. **段落**  
   + 换行？ —— 两个以上的空格后回车/空一行  
   + 分割线 —— 三个*  
     ***
   + 字体

     | 字体 | 代码 |
     | :--: | :--: |
     | *斜体* | ``` * * ``` |
     | ==高亮== | == == |
     | **粗体** | ``` ** ** ``` |
     | ***斜粗体*** | ``` *** *** ``` |
     | ~~删除~~ | ~~ ~~ |
     | <u>下划线</u> | ``` <u> </u> ``` |
6. **代码**

   ``` cpp
   #include <bits/stdc++.h>
   using namespace std;

   int main()
   {
      printf("hello world");
      return 0;
   }
   ```

   `printf("hello world");`
7. **超链接**
   + [哔哩哔哩官网](https://www.bilibili.com/)
   + 查看个人GitHub账号请[点击链接][个人账号]

## 二、其它操作

1. **插入latex公式**
   + 行内显示公式: $f(x) = ax + b$
   + 块内显示数学公式:
   $$
   \begin{Bmatrix}
   a & b\\
   c & d
   \end{Bmatrix}
   $$
2. **html/css语法**
   + crtl+shift+p 搜索
   "Markdown Preview Enhanced: Customize CSS"
   在style中使用css语法改标题格式等
3. **个性化设置**
   + 文件-首选项-设置

[个人账号]: https://github.com/2357628477-ctrl
