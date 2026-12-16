// 功能：按偏移反查寄存器名：遍历名称/偏移表，命中返回名称字符串，未命中返回 NULL
// 名称：regs_query_register_name
// 地址：0xc040ebf4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined * regs_query_register_name(int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar3;

  puVar2 = &DAT_c0748400;
  iVar1 = 0;
  puVar3 = (undefined4 *)&UNK_c06cf26c;
  while( true ) {
    if (iVar1 == param_1) {
      return puVar2;
    }
    puVar2 = (undefined *)puVar3[2];
    if (puVar2 == (undefined *)0x0) break;
    iVar1 = puVar3[3];
    puVar3 = puVar3 + 2;
  }
  return (undefined *)0x0;
}
