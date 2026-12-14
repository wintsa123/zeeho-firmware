// 功能：注册 user namespace 的 sysctl 表，并为初始用户命名空间安装 sysctl 控制项。
// 名称：user_namespace_sysctl_init
// 地址：0xc07e3060
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
user_namespace_sysctl_init
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;

  iVar2 = register_sysctl(&DAT_c0748128,0xc083850c,param_3,param_4,param_4);
  if ((iVar2 == 0) || (iVar2 = setup_userns_sysctls(&DAT_c0808774), iVar2 == 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc07e3086);
    (*pcVar1)();
  }
  return 0;
}
