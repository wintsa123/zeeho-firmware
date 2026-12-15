// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02dc943e、FUN_ram_02d828d6、FUN_ram_02d7d1c2、FUN_ram_02db9758，使用字符串 "[PE FILE] pPEInstance->stage = PE_FILE_STAGE_…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02db9766
// 地址：0x2db9766
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db9766(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_140 [40];
  uint local_118;

  iVar5 = *(int *)(param_1 + 0x5c0);
  if (*(int *)(param_1 + 0x22c) == 1) {
    *(undefined1 *)(param_1 + 0x959) = 0;
    *(undefined4 *)(param_1 + 0x228) = 4;
    FUN_ram_02e6869e("[PE FILE] pPEInstance->stage = PE_FILE_STAGE_CHG_AUD at line %d\n",0x51e);
    pcVar3 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x50);
    iVar1 = (*pcVar3)(*(undefined4 *)(param_1 + 0x5c0),*(undefined4 *)(param_1 + 0x558),pcVar3);
    *(int *)(param_1 + 0x560) = iVar1;
    if ((iVar1 == 0) && ((*(uint *)(iVar5 + 0x4c) & 0x4000) != 0)) {
      *(undefined4 *)(param_1 + 0x560) = 0x15;
    }
    iVar5 = *(int *)(param_1 + 0x590);
    if (((iVar5 != 0x18) && (iVar5 != 9)) && (2 < iVar5 - 4U)) {
      uVar4 = *(uint *)(param_1 + 0x578) - 1;
      iVar5 = *(int *)(param_1 + 0x57c) + -1;
      FUN_ram_02dc943e(*(undefined4 *)(param_1 + 0x218),iVar5,uVar4,
                       (uint)(uVar4 < *(uint *)(param_1 + 0x578)) + iVar5);
    }
  }
  FUN_ram_02d828d6(auStack_140);
  pcVar3 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x58);
  (*pcVar3)(*(undefined4 *)(param_1 + 0x5c0),auStack_140,pcVar3);
  iVar5 = FUN_ram_02d7d1c2(*(undefined4 *)(param_1 + 0x44),auStack_140);
  if (iVar5 < 0) {
    if (local_118 < 2) {
      FUN_ram_02db9758(param_1);
    }
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
