// 功能：检查IPv6 TCP绑定端口冲突：遍历同端口已绑定sock，比较地址、uid、reuse选项与v6only状态。
// 名称：inet6_csk_bind_conflict
// 地址：0xc06ba5bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet6_csk_bind_conflict(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  bVar1 = *(byte *)(param_1 + 0x13);
  iVar2 = sock_i_uid();
  if ((*(int *)(param_2 + 0x14) != 0) && (iVar5 = *(int *)(param_2 + 0x14) + -0x18, iVar5 != 0)) {
    do {
      if ((param_1 != iVar5) &&
         ((*(int *)(param_1 + 0x14) == 0 ||
          (*(int *)(param_1 + 0x14) == *(int *)(iVar5 + 0x14) || *(int *)(iVar5 + 0x14) == 0)))) {
        if (((bVar1 & 0xf) == 0) ||
           (((*(byte *)(iVar5 + 0x13) & 0xf) == 0 || (*(char *)(iVar5 + 0x12) == '\n')))) {
          if ((((-1 < (int)((uint)bVar1 << 0x1b)) ||
               ((-1 < (int)((uint)*(byte *)(iVar5 + 0x13) << 0x1b) ||
                (*(int *)(param_1 + 0x1bc) != 0)))) ||
              ((*(char *)(iVar5 + 0x12) != '\x06' && (iVar3 = sock_i_uid(iVar5), iVar2 != iVar3))))
             && (iVar3 = ipv6_rcv_saddr_equal(param_1,iVar5,1), iVar3 != 0)) {
            return 1;
          }
          if ((bVar1 & 0xf) == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = (param_3 ^ 1) & 1;
          }
          if ((uVar4 != 0) && ((*(byte *)(iVar5 + 0x13) & 0xf) != 0)) goto LAB_c06ba608;
        }
        else if (param_3 == 0) {
LAB_c06ba608:
          if ((*(char *)(iVar5 + 0x12) != '\n') &&
             (iVar3 = ipv6_rcv_saddr_equal(param_1,iVar5,1), iVar3 != 0)) {
            return 1;
          }
        }
      }
    } while ((*(int *)(iVar5 + 0x18) != 0) && (iVar5 = *(int *)(iVar5 + 0x18) + -0x18, iVar5 != 0));
  }
  return 0;
}
