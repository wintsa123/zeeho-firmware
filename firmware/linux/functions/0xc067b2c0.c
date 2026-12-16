// 功能：/proc/net/igmp序列遍历起始：按seq位置定位网络设备，返回该设备mc_list组播链表头（或首个ip_mc_list）。
// 名称：igmp_mc_seq_start
// 地址：0xc067b2c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int igmp_mc_seq_start(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  bool bVar9;

  iVar4 = *param_2;
  iVar6 = param_2[1];
  if (iVar4 == 0 && iVar6 == 0) {
    iVar1 = 1;
  }
  else {
    puVar7 = *(undefined4 **)(param_1 + 0x48);
    puVar7[1] = 0;
    puVar2 = DAT_c082e368;
    puVar5 = DAT_c082e368 + -0xd;
    *puVar7 = puVar5;
    while( true ) {
      if ((undefined4 **)puVar2 == &DAT_c082e368) {
        return 0;
      }
      iVar8 = puVar5[0x6f];
      if ((iVar8 != 0) && (iVar1 = *(int *)(iVar8 + 0x10), iVar1 != 0)) break;
      puVar2 = (undefined4 *)puVar5[0xd];
      puVar5 = puVar2 + -0xd;
      *puVar7 = puVar5;
    }
    iVar3 = iVar4 + -1;
    puVar7[1] = iVar8;
    iVar8 = iVar6 + -1 + (uint)(iVar4 != 0);
    if (iVar6 != 0 || iVar4 != 1) {
      do {
        iVar1 = *(int *)(iVar1 + 0x1c);
        puVar5 = *(undefined4 **)(param_1 + 0x48);
        if (iVar1 == 0) {
          puVar2 = (undefined4 *)*puVar5;
          do {
            puVar7 = (undefined4 *)puVar2[0xd];
            puVar2 = puVar7 + -0xd;
            if ((undefined4 **)puVar7 == &DAT_c082e368) {
              *puVar5 = 0;
LAB_c067b36e:
              puVar5[1] = 0;
              return 0;
            }
            *puVar5 = puVar2;
            if (puVar2 == (undefined4 *)0x0) goto LAB_c067b36e;
            iVar4 = puVar7[0x62];
            puVar5[1] = iVar4;
          } while ((iVar4 == 0) || (iVar1 = *(int *)(iVar4 + 0x10), iVar1 == 0));
        }
        bVar9 = iVar3 != 0;
        iVar3 = iVar3 + -1;
        iVar8 = iVar8 + -1 + (uint)bVar9;
      } while (iVar3 != 0 || iVar8 != 0);
    }
  }
  return iVar1;
}
