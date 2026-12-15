// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e472a8、FUN_ram_02e6869e，使用字符串 "[audmw] %s:%d - Error!"，并访问全局量 LAB_ram_02d2ce26，根据条件分支处理。
// 名称：FUN_ram_02d2cd86
// 地址：0x2d2cd86
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2cd86(int param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;

  if (param_1 != 0x24) {
LAB_ram_02d2ce26:
    uVar3 = FUN_ram_02e472a8(param_1,param_2,param_3);
    return uVar3;
  }
  if (param_2 - 1 < 2) {
    if (param_3 < 0xd) {
      for (iVar2 = 0; iVar2 < *(int *)(unaff_gp + -0x2930); iVar2 = iVar2 + 1) {
        if (param_3 == *(uint *)(unaff_gp + -0x20218 + iVar2 * 8)) {
          *(uint *)(unaff_gp + iVar2 * 8 + -0x20214) = param_2;
          goto LAB_ram_02d2ce26;
        }
      }
      if (param_3 - 8 < 5) {
        *(uint *)(unaff_gp + *(int *)(unaff_gp + -0x2930) * 8 + -0x2021c) = param_2;
        goto LAB_ram_02d2ce26;
      }
      uVar3 = 0xffffffff;
      goto LAB_ram_02d2ce34;
    }
    FUN_ram_02e6869e("[audmw] %s:%d - Error! ","audio_mw_update_seat_id",0x79);
    pcVar1 = "Invalid input parameter - AudSrcID=%d\n";
  }
  else {
    FUN_ram_02e6869e("[audmw] %s:%d - Error! ","audio_mw_update_seat_id",0x74);
    pcVar1 = "Invalid input parameter - SeatID=%d\n";
    param_3 = param_2;
  }
  FUN_ram_02e6869e(pcVar1,param_3);
  uVar3 = 0xfffffff8;
LAB_ram_02d2ce34:
  FUN_ram_02e6869e("[audmw] %s:%d - Error! ","AUDIO_MW_CmdProcess",0xd4);
  FUN_ram_02e6869e("Error occurs with CmdID=0x%x\n",0x24);
  return uVar3;
}
