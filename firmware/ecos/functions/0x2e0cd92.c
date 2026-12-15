// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e0c968、FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e0cd92
// 地址：0x2e0cd92
// 组件：eCos
// 反编译器：Ghidra 12.2

longlong FUN_ram_02e0cd92(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;

  uVar3 = *(undefined4 *)(param_1 + 0x1c0);
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  iVar2 = FUN_ram_02e0c968(param_1 + 0x180);
  *(undefined4 *)(param_1 + 0x1c0) = uVar3;
  if (iVar2 == -1) {
    return -1;
  }
  if (*(char *)(param_1 + 0x1a8) == '\0') {
    uVar1 = (ulonglong)*(uint *)(param_1 + 0x1c8) * (ulonglong)*(uint *)(param_1 + 0x1ac);
    lVar4 = (uVar1 & 0xffffffff) * 1000;
    uVar3 = (undefined4)lVar4;
    iVar2 = (int)((ulonglong)lVar4 >> 0x20) +
            ((int)(uVar1 >> 0x20) + *(int *)(param_1 + 0x1cc) * *(uint *)(param_1 + 0x1ac)) * 1000;
  }
  else {
    lVar4 = (ulonglong)*(uint *)(param_1 + 0x1c8) * 1000;
    uVar3 = (undefined4)lVar4;
    iVar2 = (int)((ulonglong)lVar4 >> 0x20) + *(int *)(param_1 + 0x1cc) * 1000;
  }
  lVar4 = FUN_ram_02d10d20(uVar3,iVar2,*(undefined4 *)(param_1 + 0x18c),0);
  *param_4 = *(int *)(param_1 + 0x1bc) + *param_4;
  return lVar4 * 0x5a;
}
