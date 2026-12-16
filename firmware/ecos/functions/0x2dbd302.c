// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f480、FUN_ram_02e6869e、s、FUN_ram_02dc943e、SOBJ_SetStreamRangeEnd，使用字符串 "PE: adv= 0, call goto(avd time:%lld) "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dbd302
// 地址：0x2dbd302
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbd302(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_a1;
  uint uVar3;
  undefined4 uVar4;
  int unaff_gp;
  longlong lVar5;
  undefined8 uVar6;

  lVar5 = FUN_ram_02d7f480(*(undefined4 *)(param_1 + 0x44));
  FUN_ram_02e6869e("PE: adv= 0, call goto(avd time:%lld)\n",(int)((ulonglong)lVar5 >> 0x20),lVar5);
  if (*(char *)(unaff_gp + -0xb60) == '\x01') {
    *(undefined1 *)(unaff_gp + -0xb60) = 2;
    lVar5 = (ulonglong)*(uint *)(unaff_gp + -0xb58) * 90000;
  }
  else if (lVar5 == -1) {
    FUN_ram_02e6869e("[PE FILE ERR] Call AVD_GetSTC Fail at %d of %s().\n",0x1cd6,
                     "PE_FILE_PrepareDoingGoto");
    return 0x12;
  }
  uVar1 = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x5c0) + 0xc0) = 1;
  if (*(int *)(param_1 + 0x22c) == 1) {
    uVar3 = *(uint *)(param_1 + 0x578) - 1;
    iVar2 = *(int *)(param_1 + 0x57c) + -1;
    uVar6 = FUN_ram_02dc943e(*(undefined4 *)(param_1 + 0x218),iVar2,uVar3,
                             (uint)(uVar3 < *(uint *)(param_1 + 0x578)) + iVar2);
    uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 != 0) {
      FUN_ram_02e6869e("[PE FILE ERR] Call SOBJ_SetStreamRangeEnd() Fail at %d of %s().\n",0x1ce0,
                       "PE_FILE_PrepareDoingGoto");
      uVar1 = extraout_a1;
    }
  }
  uVar4 = 0;
  iVar2 = FUN_ram_02dbc3ce(param_1,uVar1,lVar5,0,0,0);
  if (iVar2 < 0) {
    uVar4 = 0xfffffff7;
  }
  if ((*(int *)(param_1 + 0x22c) == 1) &&
     (uVar3 = *(uint *)(param_1 + 0x580) - 1, iVar2 = *(int *)(param_1 + 0x584) + -1,
     iVar2 = FUN_ram_02dc943e(*(undefined4 *)(param_1 + 0x218),iVar2,uVar3,
                              (uint)(uVar3 < *(uint *)(param_1 + 0x580)) + iVar2), iVar2 != 0)) {
    FUN_ram_02e6869e("[PE FILE ERR] Call SOBJ_SetStreamRangeEnd() Fail at %d of %s().\n",0x1ce9,
                     "PE_FILE_PrepareDoingGoto");
  }
  return uVar4;
}
