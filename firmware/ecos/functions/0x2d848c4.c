// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x388、0xffffffff、0x380。
// 名称：FUN_ram_02d848c4
// 地址：0x2d848c4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d848c4(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x388) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x380) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x38c) = 0xffffffff;
    *(undefined4 *)(iVar1 + 900) = 0xffffffff;
    if ((*(uint *)(iVar1 + 0x368) & 2) != 0) {
      *(undefined4 *)(iVar1 + 0x388) = *(undefined4 *)(iVar1 + 0x378);
      *(undefined4 *)(iVar1 + 0x38c) = *(undefined4 *)(iVar1 + 0x37c);
    }
    if ((*(uint *)(iVar1 + 0x368) & 1) != 0) {
      *(undefined4 *)(iVar1 + 0x380) = *(undefined4 *)(iVar1 + 0x370);
      *(undefined4 *)(iVar1 + 900) = *(undefined4 *)(iVar1 + 0x374);
    }
  }
  return;
}
