// 功能：检查端口是否已被占用（二级哈希版本）：遍历地址桶链表，比较端口、地址、设备与 reuseport 标志，跳过同 UID 的 reuseport 候选，发现冲突时返回 1。
// 名称：udp_lib_lport_inuse2.constprop.0
// 地址：0xc0673c10
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 udp_lib_lport_inuse2_constprop_0(uint param_1,int *param_2,int param_3,code *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = sock_i_uid(param_3);
  param_2 = (int *)*param_2;
  do {
    if ((param_2 == (int *)0x0) || (iVar2 = (int)(param_2 + -6), iVar2 == 0)) {
      return 0;
    }
    if ((((param_3 != iVar2) && (*(ushort *)(param_2 + -4) == param_1)) &&
        (((*(byte *)((int)param_2 + -5) & 0xf) == 0 || ((*(byte *)(param_3 + 0x13) & 0xf) == 0))))
       && ((param_2[-1] == 0 ||
           (param_2[-1] == *(int *)(param_3 + 0x14) || *(int *)(param_3 + 0x14) == 0)))) {
      if (((int)((uint)*(byte *)((int)param_2 + -5) << 0x1b) < 0) &&
         (((int)((uint)*(byte *)(param_3 + 0x13) << 0x1b) < 0 && (*(int *)(param_3 + 0x1bc) == 0))))
      {
        iVar3 = sock_i_uid(iVar2);
        if (iVar1 == iVar3) goto LAB_c0673c2a;
        iVar2 = (*param_4)(param_3,iVar2,1);
      }
      else {
        iVar2 = (*param_4)(param_3,iVar2,1);
      }
      if (iVar2 != 0) {
        return 1;
      }
    }
LAB_c0673c2a:
    param_2 = (int *)*param_2;
  } while( true );
}
