// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e37f8c、FUN_ram_02e37c14，使用字符串 "[Disp][%s:%d] Invalid contrast range:=%d, (ra…"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e43b2a
// 地址：0x2e43b2a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e43b2a(uint param_1,uint param_2)

{
  int unaff_gp;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;

  if ((0x18 < param_1) || (2 < param_2)) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid contrast range:=%d, (range should be 0~24)\n",
                     "MID_DISP_SetBrightness",0x685,param_1);
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid display id %d, (range should be 0, 1)\n",
                     "MID_DISP_SetBrightness",0x686,param_2);
    return 3;
  }
  if (param_2 == 0) {
    local_3c = *(undefined4 *)(unaff_gp + 0x7f8);
  }
  else {
    local_3c = *(undefined4 *)(unaff_gp + -0x1ed4c);
  }
  FUN_ram_02e37f8c(&local_3c);
  local_38 = 1;
  local_34 = param_1;
  FUN_ram_02e37c14(&local_3c);
  return 0;
}
