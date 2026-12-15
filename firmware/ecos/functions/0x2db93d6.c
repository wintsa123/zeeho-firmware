// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f480、FUN_ram_02de7b86、FUN_ram_02d7d11a、FUN_ram_02e6869e、s，使用字符串 "AVD return error at Line:%d of %s() "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02db93d6
// 地址：0x2db93d6
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db93d6(int param_1,undefined4 param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;

  lVar5 = FUN_ram_02d7f480(*(undefined4 *)(param_1 + 0x44));
  if ((lVar5 == -1) &&
     ((*(int *)(param_1 + 0x590) != 5 ||
      (iVar3 = FUN_ram_02de7b86(*(undefined4 *)(param_1 + 0x5c0)), iVar3 == 0)))) {
    return -0x37;
  }
  if (*(int *)(param_1 + 0x22c) == 1) {
    *(undefined4 *)(param_1 + 0x558) = param_2;
    iVar3 = 0;
  }
  else {
    pcVar2 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x50);
    iVar3 = (*pcVar2)(*(undefined4 *)(param_1 + 0x5c0),param_2,pcVar2);
  }
  iVar1 = *(int *)(param_1 + 0x590);
  if (((iVar1 == 0x18) || (iVar1 == 9)) || (iVar4 = 2, iVar1 - 4U < 3)) {
    iVar4 = 1;
  }
  if (iVar3 != 0) {
    iVar1 = FUN_ram_02d7d11a(*(undefined4 *)(param_1 + 0x44),iVar4);
    if (iVar1 == -1) {
      FUN_ram_02e6869e("AVD return error at Line:%d of %s()\n",0x157f,"PE_FILE_ChangeAudioStream_");
    }
    return iVar3;
  }
  if (((*(int *)(param_1 + 0x22c) == 1) && (iVar4 == 2)) &&
     (iVar3 = FUN_ram_02d8007e(*(undefined4 *)(param_1 + 0x44),2), iVar3 != 0)) {
    FUN_ram_02e6869e("AVD return error at Line:%d of %s()\n",0x1588,"PE_FILE_ChangeAudioStream_");
  }
  else {
    iVar3 = FUN_ram_02d7d11a(*(undefined4 *)(param_1 + 0x44),iVar4);
    if (iVar3 == 0) {
      return 0;
    }
  }
  return -9;
}
