// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a954、FUN_ram_02d757ac、FUN_ram_02d7538c、FUN_ram_02e6869e、s，使用字符串 "[CDDA IF]: Send TimeSearch Msg to CDDA task "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d7591a
// 地址：0x2d7591a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7591a(uint param_1)

{
  int iVar1;
  int unaff_gp;
  undefined4 local_20;
  undefined4 local_1c;

  if ((*(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x58) <= param_1) || (param_1 == 0)) {
    return 3;
  }
  local_20 = 0x20005;
  local_1c = 0;
  iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 8),&local_20,8);
  if (iVar1 == 0) {
    *(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x70) = param_1;
    FUN_ram_02d757ac(1);
    FUN_ram_02d7538c(3);
    FUN_ram_02e6869e("[CDDA IF]: Send TimeSearch Msg to CDDA task\n");
    return 0;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x927,"_CDDA_NAV_TimeSearchAtNonStopMode");
  return 0xfffffffe;
}
