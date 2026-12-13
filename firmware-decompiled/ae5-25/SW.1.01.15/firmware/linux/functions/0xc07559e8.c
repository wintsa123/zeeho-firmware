// 功能：功能未能确认；位于内核正文及初始化代码范围外，需排除静态数据，正文不完整。
// 名称：FUN_c07559e8
// 地址：0xc07559e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_c07559e8(void)

{
  bool in_OV;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr15;

  if (in_OV) {
    coprocessor_function(3,2,3,in_cr7,in_cr15,in_cr6);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
