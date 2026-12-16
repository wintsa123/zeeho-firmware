// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d19c30。
// 名称：FUN_ram_02e272d6
// 地址：0x2e272d6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e272d6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8)

{
  code *pcVar1;
  int unaff_gp;

  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xb24);
  (*pcVar1)(0,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xaac);
  (*pcVar1)(0,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xb34);
  (*pcVar1)(param_1,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa28);
  (*pcVar1)(param_2,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa90);
  (*pcVar1)(param_3,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa70);
  (*pcVar1)(param_4,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa78);
  (*pcVar1)(param_5,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa80);
  (*pcVar1)(param_6,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa88);
  (*pcVar1)(param_7,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x9a0);
  (*pcVar1)(param_8,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa10);
  (*pcVar1)(1,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa38);
  (*pcVar1)(1,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xb24);
  (*pcVar1)(1,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xb0);
  (*pcVar1)(1,pcVar1);
  FUN_ram_02d19c30(1000);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xb0);
  (*pcVar1)(0,pcVar1);
  FUN_ram_02d19c30(1000);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xb0);
  (*pcVar1)(1,pcVar1);
  FUN_ram_02d19c30(1000);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xb0);
  (*pcVar1)(0,pcVar1);
  FUN_ram_02d19c30(1000);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xb0);
  (*pcVar1)(1,pcVar1);
  FUN_ram_02d19c30(1000);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xb0);
  (*pcVar1)(0,pcVar1);
  FUN_ram_02d19c30(1000);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xb0);
  (*pcVar1)(1,pcVar1);
  FUN_ram_02d19c30(1000);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xb0);
  (*pcVar1)(0,pcVar1);
  FUN_ram_02d19c30(1000);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x9a8);
  (*pcVar1)(0,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x9b0);
  (*pcVar1)(0,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x9b8);
  (*pcVar1)(1,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x9c0);
  (*pcVar1)(1,pcVar1);
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa00);
  (*pcVar1)(1,pcVar1);
  return;
}
