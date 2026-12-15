// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a954、FUN_ram_02d646ec、FUN_ram_02d64364、FUN_ram_02d642ec、FUN_ram_02e6869e，使用字符串 "[VCD IF]: Send TimeSearch Msg to VCD task "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d64af6
// 地址：0x2d64af6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d64af6(uint param_1)

{
  int iVar1;
  int unaff_gp;
  undefined4 local_20;
  undefined4 local_1c;

  if ((*(uint *)(*(int *)(unaff_gp + -0x2558) + 0x74) <= param_1) || (param_1 == 0)) {
    return 3;
  }
  local_20 = 0x20005;
  local_1c = 0;
  iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 8),&local_20,8);
  if (iVar1 == 0) {
    *(uint *)(*(int *)(unaff_gp + -0x2558) + 0x8c) = param_1;
    FUN_ram_02d646ec(1);
    FUN_ram_02d64364(0);
    FUN_ram_02d642ec(3);
    FUN_ram_02e6869e("[VCD IF]: Send TimeSearch Msg to VCD task\n");
    return 0;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xb41,"_VCD_NAV_TimeSearchAtNonStopMode");
  return 0xfffffffe;
}
