// 功能：解析 ntp_tick_adj= 启动参数：用 _kstrtol 转为长整数，成功时写入 ntp_tick_adj 并把临时变量清零。
// 名称：ntp_tick_adj_setup
// 地址：0xc07e3d64
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ntp_tick_adj_setup(undefined4 param_1)

{
  int iVar1;

  iVar1 = _kstrtol(param_1,0,&DAT_c0840c48);
  if (iVar1 == 0) {
    iVar1 = 1;
    _DAT_c0840c4c = _DAT_c0840c48;
    _DAT_c0840c48 = 0;
  }
  return iVar1;
}
