// 功能：分发32位兼容diag请求：解析nlmsg类型，GET时cmd_exact，DUMP时审计字节码并__netlink_dump_start。
// 名称：inet_diag_rcv_msg_compat
// 地址：0xc06882cc
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet_diag_rcv_msg_compat(undefined4 param_1,int *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  uVar2 = uStack_50;
  uVar1 = *(ushort *)(param_2 + 1);
  if ((0x17 < uVar1) || (iVar3 = *param_2, iVar3 + -0x10 < 0x3c)) {
    return -0x16;
  }
  if ((*(ushort *)((int)param_2 + 6) & 0x300) == 0) {
    if (uVar1 == 0x12) {
      uVar4 = 6;
    }
    else if (uVar1 == 0x13) {
      uVar4 = 0x21;
    }
    else {
      uVar4 = 0;
    }
    iStack_48 = param_2[5];
    iStack_44 = param_2[6];
    iStack_40 = param_2[7];
    iStack_3c = param_2[8];
    iStack_4c = param_2[0x11];
    uStack_50._3_1_ = SUB41(uVar2,3);
    uStack_50._0_3_ =
         CONCAT12(*(undefined1 *)((int)param_2 + 0x13),CONCAT11(uVar4,(char)param_2[4]));
    iStack_38 = param_2[9];
    iStack_34 = param_2[10];
    iStack_30 = param_2[0xb];
    iStack_2c = param_2[0xc];
    iStack_28 = param_2[0xd];
    iStack_24 = param_2[0xe];
    iStack_20 = param_2[0xf];
    iStack_1c = param_2[0x10];
    iVar3 = inet_diag_cmd_exact(0x14,param_1,param_2,&uStack_50);
    return iVar3;
  }
  if (iVar3 != 0x4c) {
    uVar2 = nla_find(param_2 + 0x13,iVar3 + -0x4c,1);
    iVar3 = inet_diag_bc_audit(uVar2,param_1);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  iStack_4c = 0xc0687841;
  iStack_48 = 0;
  uStack_50 = 0;
  iStack_44 = 0;
  iStack_40 = 0;
  iStack_3c = 0;
  iVar3 = __netlink_dump_start(0,param_1,param_2,&uStack_50);
  return iVar3;
}
