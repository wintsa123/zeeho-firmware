// 功能：分发64位diag请求：GET走cmd_exact，DUMP校验字节码后启动netlink dump。
// 名称：inet_diag_handler_cmd
// 地址：0xc0688394
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet_diag_handler_cmd(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar2 = *param_2;
  if (iVar2 + -0x10 < 0x38) {
    return -0x16;
  }
  if (((short)param_2[1] != 0x14) || ((*(ushort *)((int)param_2 + 6) & 0x300) == 0)) {
    iVar2 = inet_diag_cmd_exact((short)param_2[1],param_1,param_2,param_2 + 4);
    return iVar2;
  }
  if (iVar2 != 0x48) {
    uVar1 = nla_find(param_2 + 0x12,iVar2 + -0x48,1);
    iVar2 = inet_diag_bc_audit(uVar1,param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  uStack_24 = 0xc06878b5;
  uStack_20 = 0;
  uStack_28 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  iVar2 = __netlink_dump_start(0,param_1,param_2,&uStack_28);
  return iVar2;
}
