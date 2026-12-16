// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db24ee、FUN_ram_02e6869e、FUN_ram_02dba724、FUN_ram_02d7f480、FUN_ram_02dba772，使用字符串 "[RepeatAB] FindA "，并访问全局量 LAB_ram_02dbd16c，根据条件分支处理。
// 名称：FUN_ram_02dbd014
// 地址：0x2dbd014
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbd014(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined1 local_3d;
  uint local_3c;
  int local_38 [2];

  local_3c = 0;
  uVar2 = FUN_ram_02db24ee();
  local_3d = 0;
  if (*(int *)(param_1 + 0x5a4) == 0) {
    *(undefined4 *)(param_1 + 0x5a4) = 1;
    FUN_ram_02e6869e("[RepeatAB] FindA \n");
    bVar1 = false;
LAB_ram_02dbd16c:
    FUN_ram_02e6869e("[RepeatAB] SetRepeatAB, REPEAT_A\n");
    FUN_ram_02dba724(param_1,1,0);
    if (!bVar1) goto LAB_ram_02dbd1f2;
  }
  else {
    if (*(int *)(param_1 + 0x5a4) != 1) {
      *(undefined4 *)(param_1 + 0x5a4) = 0;
      FUN_ram_02e6869e("[RepeatAB] Cancel \n");
      goto LAB_ram_02dbd1f2;
    }
    lVar8 = FUN_ram_02d7f480(*(undefined4 *)(param_1 + 0x44));
    uVar6 = (undefined4)((ulonglong)lVar8 >> 0x20);
    if (lVar8 < 0) {
      pcVar7 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x18);
      local_38[0] = 0;
      uVar9 = (*pcVar7)(*(undefined4 *)(param_1 + 0x5c0),local_38,uVar2,&local_3d,pcVar7);
      if ((int)uVar9 != 0) {
        pcVar3 = "[RepeatAB] get b time Fail.\n";
        goto LAB_ram_02dbd0ae;
      }
      lVar8 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),local_38[0] * 90000);
      uVar6 = 0;
    }
    iVar5 = FUN_ram_02dba772(param_1,(int)((ulonglong)lVar8 >> 0x20),(int)lVar8,uVar6);
    if (iVar5 != 0) {
      *param_2 = *(undefined4 *)(param_1 + 0x5a4);
      pcVar3 = "[RepeatAB] repeat ab too close\n";
LAB_ram_02dbd0ae:
      FUN_ram_02e6869e(pcVar3);
      return 5;
    }
    pcVar7 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x18);
    iVar5 = (*pcVar7)(*(undefined4 *)(param_1 + 0x5c0),&local_3c,uVar2,&local_3d,pcVar7);
    if ((iVar5 == 0x12) || (local_3c == 0xffffffff)) {
      FUN_ram_02e6869e("[RepeatAB] get playback time,state invalid\n");
      return 9;
    }
    pcVar7 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x28);
    uVar4 = (*pcVar7)(*(undefined4 *)(param_1 + 0x5c0),1,pcVar7);
    bVar1 = local_3c < uVar4;
    if (bVar1) {
      uVar2 = 2;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
    }
    FUN_ram_02e6869e("[RepeatAB] repeat_mode:%d, repeat_val:%d\n",uVar2,uVar4);
    FUN_ram_02dba724(param_1,uVar2,uVar4);
    *(undefined4 *)(param_1 + 0x5a4) = 2;
    FUN_ram_02e6869e("[RepeatAB] FindB \n");
    if (bVar1) {
      bVar1 = true;
      goto LAB_ram_02dbd16c;
    }
  }
  FUN_ram_02e6869e("[RepeatAB] SetRepeatAB, goto \n");
  iVar5 = FUN_ram_02db2476(param_1,0x40);
  if (iVar5 == 1) {
    FUN_ram_02e6a5da("[RepeatAB] doing jump, send msg to do goto later");
    local_38[0] = 0x20008;
    iVar5 = FUN_ram_02d1a954(*(undefined4 *)(param_1 + 0x18),local_38,8);
    if (iVar5 != 0) {
      FUN_ram_02e6869e("[RepeatAB] send internal GOTO error(%d)\n",0x16c7);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x5a8) = 0xffffffff;
    FUN_ram_02dba6a8(param_1);
    uVar2 = FUN_ram_02dba75c(param_1,1);
    iVar5 = FUN_ram_02dbcfe6(param_1,uVar2);
    if (iVar5 != 0) {
      FUN_ram_02e6a5da("[RepeatAB] direct goto fail, try timer goto");
      *(undefined4 *)(param_1 + 0x5a8) = 0;
    }
  }
LAB_ram_02dbd1f2:
  *param_2 = *(undefined4 *)(param_1 + 0x5a4);
  return 0;
}
