// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xe94、0x928、0xffffff00，返回处理结果。
// 名称：FUN_ram_02e3b97a
// 地址：0x2e3b97a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3b97a(int param_1,uint param_2,int param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  int unaff_gp;

  if (param_1 == 0) {
    iVar2 = *(int *)(unaff_gp + 0xe94);
    puVar1 = (uint *)(iVar2 + 0x928);
    *puVar1 = *puVar1 & 0xffffff00;
    *puVar1 = param_2 | *puVar1;
    *(uint *)(iVar2 + 0x92c) = *(uint *)(iVar2 + 0x92c) & 0xffff0000;
    *(uint *)(iVar2 + 0x92c) = param_4 | param_3 << 8 | *(uint *)(iVar2 + 0x92c);
    return 0;
  }
  return 4;
}
