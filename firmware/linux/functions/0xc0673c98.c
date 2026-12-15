// 功能：检查端口是否已被占用（主哈希版本）：遍历端口桶链表比较端口、地址、设备与 uid，可选把占用的端口位写入位图，发现可用冲突时返回 1。
// 名称：udp_lib_lport_inuse.constprop.0
// 地址：0xc0673c98
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0673d0e) */
/* WARNING: Type propagation algorithm not settling */

undefined4
udp_lib_lport_inuse_constprop_0
          (uint param_1,int *param_2,int param_3,int param_4,code *param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = sock_i_uid(param_4);
  param_2 = (int *)*param_2;
  do {
    while( true ) {
      if ((param_2 == (int *)0x0) || (iVar2 = (int)(param_2 + -0x15), iVar2 == 0)) {
        return 0;
      }
      if (param_4 != iVar2) break;
LAB_c0673d2c:
      param_2 = (int *)*param_2;
    }
    if ((param_3 != 0) || (*(ushort *)(param_2 + -0x13) == param_1)) {
      if ((((((*(byte *)((int)param_2 + -0x41) & 0xf) == 0) ||
            ((*(byte *)(param_4 + 0x13) & 0xf) == 0)) &&
           ((param_2[-0x10] == 0 ||
            (param_2[-0x10] == *(int *)(param_4 + 0x14) || *(int *)(param_4 + 0x14) == 0)))) &&
          ((((-1 < (int)((uint)*(byte *)((int)param_2 + -0x41) << 0x1b) ||
             (-1 < (int)((uint)*(byte *)(param_4 + 0x13) << 0x1b))) ||
            (*(int *)(param_4 + 0x1bc) != 0)) || (iVar3 = sock_i_uid(iVar2), iVar1 != iVar3)))) &&
         (iVar2 = (*param_5)(param_4,iVar2,1), iVar2 != 0)) {
        if (param_3 == 0) {
          return 1;
        }
        uVar5 = (int)(uint)*(ushort *)(param_2 + -0x13) >> (param_6 & 0xff);
        uVar4 = uVar5 & 0x1f;
        iVar2 = (int)(uVar5 + 0x1f & (int)uVar5 >> 0x20) >> 5;
        if (-1 < (int)-uVar5) {
          uVar4 = -(-uVar5 & 0x1f);
        }
        *(uint *)(param_3 + iVar2 * 4) = 1 << (uVar4 & 0xff) | *(uint *)(param_3 + iVar2 * 4);
      }
      goto LAB_c0673d2c;
    }
    param_2 = (int *)*param_2;
  } while( true );
}
