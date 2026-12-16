// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d878b8、FUN_ram_02d87908，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e12770
// 地址：0x2e12770
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e12770(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar2 + 0x37c4) = param_2;
  if (*(char *)(iVar2 + 0x6a) == '\0') {
    return 0xfffffffc;
  }
  if (*(int *)(param_3 + 0x28) == 0xf) {
    iVar3 = *(int *)(iVar2 + 0x36cc) + (uint)*(byte *)(iVar2 + 0x67) * 0x30;
    iVar1 = FUN_ram_02d878b8(*(undefined4 *)(*(int *)(iVar2 + 0x36d4) + 0x14),
                             *(undefined4 *)(*(int *)(iVar2 + 0x36d4) + 0x1c),iVar3);
    if (iVar1 != 0) {
      return 0xfffffffc;
    }
    iVar2 = FUN_ram_02d87908(param_2,*(undefined4 *)(*(int *)(iVar2 + 0x36d4) + 0x14),
                             *(undefined4 *)(*(int *)(iVar2 + 0x36d4) + 0x1c),iVar3);
    if (iVar2 != 0) {
      return 0xfffffffc;
    }
  }
  return 0;
}
