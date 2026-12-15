// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[TCON][%s:%d] unsupport panel type. "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e29676
// 地址：0x2e29676
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e29676(undefined2 *param_1)

{
  code *pcVar1;
  int unaff_gp;
  byte local_1a;
  byte local_19;

  local_1a = 0;
  local_19 = 0;
  if (param_1 == (undefined2 *)0x0) {
    return 2;
  }
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x118);
  (*pcVar1)(&local_1a,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x120);
  (*pcVar1)(&local_19,pcVar1);
  if ((local_19 >> 4 & 1) == 0) {
    if ((local_1a < 7) && ((1 << (local_1a & 0x1f) & 0x69U) != 0)) {
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x230);
      (*pcVar1)(1,pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x340);
      (*pcVar1)(*param_1,param_1[1],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x338);
      (*pcVar1)(param_1[2],param_1[3],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x308);
      (*pcVar1)(param_1[6],param_1[7],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 800);
      (*pcVar1)(param_1[6],param_1[7],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x310);
      (*pcVar1)(param_1[4],param_1[5],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x328);
      (*pcVar1)(param_1[4],param_1[5],pcVar1);
    }
    else {
      FUN_ram_02e6869e("[TCON][%s:%d] unsupport panel type.\n","_PAT_SetSyncSignal",0x1c9);
    }
  }
  return 0;
}
