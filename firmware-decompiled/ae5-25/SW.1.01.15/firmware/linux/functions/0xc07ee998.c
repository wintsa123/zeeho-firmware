// 功能：为网络命名空间创建 nf_log 日志 sysctl 表：创建 /proc/net/nf_log 文件，初始化 13 个日志类型参数项，并注册 net/netfilter/nf_log sysctl，失败时删除 proc 文件。
// 名称：nf_log_net_init
// 地址：0xc07ee998
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nf_log_net_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *param0;
  int param3;
  undefined4 *puVar3;

  param3 = 0;
  iVar1 = proc_create_data("nf_log",0x124,*(undefined4 *)(param_1 + 0x460),&DAT_c06f90dc,0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    param0 = (char *)0xc084c9ec;
    puVar3 = (undefined4 *)&DAT_c084ca14;
    do {
      snprintf(param0,3,"%d",param3);
      puVar3[7] = param3;
      param3 = param3 + 1;
      *puVar3 = param0;
      puVar3[5] = 0xc064a3d1;
      puVar3[2] = 0x40;
      param0 = param0 + 3;
      *(undefined2 *)(puVar3 + 3) = 0x1a4;
      puVar3 = puVar3 + 9;
    } while (param3 != 0xd);
    _DAT_c084ca34 = param_1;
    _DAT_c084ca58 = param_1;
    _DAT_c084ca7c = param_1;
    _DAT_c084caa0 = param_1;
    _DAT_c084cac4 = param_1;
    _DAT_c084cae8 = param_1;
    _DAT_c084cb0c = param_1;
    _DAT_c084cb30 = param_1;
    _DAT_c084cb54 = param_1;
    _DAT_c084cb78 = param_1;
    _DAT_c084cb9c = param_1;
    _DAT_c084cbc0 = param_1;
    _DAT_c084cbe4 = param_1;
    iVar1 = register_net_sysctl(param_1,"net/netfilter/nf_log",&DAT_c084ca14);
    *(int *)(param_1 + 0x49c) = iVar1;
    if (iVar1 == 0) {
      remove_proc_entry("nf_log",*(undefined4 *)(param_1 + 0x460));
      uVar2 = 0xfffffff4;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
