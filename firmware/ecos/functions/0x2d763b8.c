// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d76084、FUN_ram_02d75334，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d764e4，根据条件分支处理。
// 名称：FUN_ram_02d763b8
// 地址：0x2d763b8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d763b8(void)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int unaff_gp;
  byte local_1b;
  undefined1 auStack_1a [2];
  undefined4 local_18;
  uint local_14;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xb54,"CDDA_NAV_MarkPlay");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10),0xffffffff);
  uVar4 = 2;
  if ((*(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x88) & 1) != 0) goto LAB_ram_02d764e4;
  uVar1 = FUN_ram_02d76084(auStack_1a);
  if (uVar1 != 0) {
    uVar4 = 0xb;
    goto LAB_ram_02d764e4;
  }
  FUN_ram_02d75334(&local_1b);
  local_14 = (uint)local_1b;
  if (local_14 == 0) {
    local_18 = 0x20010;
    iVar2 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 8),&local_18,8);
    if (iVar2 == 0) {
      FUN_ram_02d762e2(1);
      FUN_ram_02d757ac(1);
      pcVar3 = "[CDDA IF]: Send Mark Play Msg to CDDA task\n";
LAB_ram_02d764c4:
      uVar4 = 0;
      FUN_ram_02e6869e(pcVar3);
      iVar2 = *(int *)(unaff_gp + -0x1cd4);
      *(uint *)(iVar2 + 0x88) = *(uint *)(iVar2 + 0x88) | 1;
      FUN_ram_02d1adb8(*(undefined4 *)(iVar2 + 0x20));
      goto LAB_ram_02d764e4;
    }
    uVar4 = 0xb2a;
    pcVar3 = "_CDDA_NAV_MarkPlayAtStopMode";
  }
  else {
    local_18 = 0x20005;
    local_14 = uVar1;
    iVar2 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 8),&local_18,8);
    if (iVar2 == 0) {
      FUN_ram_02d757ac(1);
      FUN_ram_02d7538c(7);
      pcVar3 = "[CDDA IF]: Send STOP Msg to CDDA task\n";
      goto LAB_ram_02d764c4;
    }
    uVar4 = 0xb41;
    pcVar3 = "_CDDA_NAV_MarkPlayAtNonStopMode";
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",uVar4,pcVar3);
  uVar4 = 0xfffffffe;
LAB_ram_02d764e4:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10));
  return uVar4;
}
