// 功能：初始化网络 sysctl 核心：注册根 sysctl 表、pernet 子系统和 sysctl root，失败时回滚。
// 名称：net_sysctl_init
// 地址：0xc07f33fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int net_sysctl_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  _DAT_c084f4e8 = register_sysctl(&DAT_c075722c,0xc084f4c4,param_3,param_4,param_4);
  if (_DAT_c084f4e8 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar1 = register_pernet_subsys(&DAT_c0833e4c);
    if (iVar1 == 0) {
      register_sysctl_root(&DAT_c0833e0c);
    }
    else {
      unregister_sysctl_table(_DAT_c084f4e8);
      _DAT_c084f4e8 = 0;
    }
  }
  return iVar1;
}
