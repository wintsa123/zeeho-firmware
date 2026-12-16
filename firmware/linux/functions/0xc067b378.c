// 功能：/proc/net/igmp遍历推进：在当前设备mc_list上取下一个ip_mc_list，链表耗尽则切换下一个网络设备。
// 名称：igmp_mc_seq_next
// 地址：0xc067b378
// 组件：Linux
// 反编译器：Ghidra 12.2

int igmp_mc_seq_next(int param_1,int param_2,uint *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;

  if (param_2 == 1) {
    puVar1 = *(undefined4 **)(param_1 + 0x48);
    puVar1[1] = 0;
    puVar4 = DAT_c082e368;
    puVar6 = DAT_c082e368 + -0xd;
    *puVar1 = puVar6;
    while ((undefined4 **)puVar4 != &DAT_c082e368) {
      iVar2 = puVar6[0x6f];
      if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 0x10), iVar3 != 0)) {
        puVar1[1] = iVar2;
        goto LAB_c067b3a8;
      }
      puVar4 = (undefined4 *)puVar6[0xd];
      puVar6 = puVar4 + -0xd;
      *puVar1 = puVar6;
    }
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_2 + 0x1c);
    puVar6 = *(undefined4 **)(param_1 + 0x48);
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)*puVar6;
      do {
        puVar1 = (undefined4 *)puVar4[0xd];
        puVar4 = puVar1 + -0xd;
        if ((undefined4 **)puVar1 == &DAT_c082e368) {
          *puVar6 = 0;
LAB_c067b3be:
          iVar3 = 0;
          puVar6[1] = 0;
          break;
        }
        *puVar6 = puVar4;
        if (puVar4 == (undefined4 *)0x0) goto LAB_c067b3be;
        iVar2 = puVar1[0x62];
        puVar6[1] = iVar2;
      } while ((iVar2 == 0) || (iVar3 = *(int *)(iVar2 + 0x10), iVar3 == 0));
    }
  }
LAB_c067b3a8:
  uVar5 = *param_3;
  *param_3 = uVar5 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar5);
  return iVar3;
}
