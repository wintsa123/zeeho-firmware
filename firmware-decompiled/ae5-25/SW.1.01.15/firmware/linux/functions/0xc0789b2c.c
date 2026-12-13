// 功能：功能未能确认；位于内核正文及初始化代码范围外，需排除静态数据，正文不完整。
// 名称：FUN_c0789b2c
// 地址：0xc0789b2c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_c0789b2c(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool in_OV;
  undefined4 in_cr6;

  if (in_OV) {
    coprocessor_loadlong(6,in_cr6,param_3 + -0x1e0);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
