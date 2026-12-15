// 功能：根据收到的ICMP报文源/目的地址与identifier查找匹配的ping socket：查哈希表并校验端口，返回socket。
// 名称：ping_lookup.constprop.0
// 地址：0xc0682900
// 组件：Linux
// 反编译器：Ghidra 12.2

int ping_lookup_constprop_0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_20;

  iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 0xc0);
  *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) + 0x200;
  piVar3 = *(int **)(&DAT_c084debc + (param_2 & 0x3f) * 4);
  do {
    if ((int)piVar3 << 0x1f < 0) {
      iVar4 = 0;
LAB_c0682a06:
      uStack_20 = param_4;
      __local_bh_enable_ip(0xc0682a06,0x200);
      return iVar4;
    }
    if (*(ushort *)((int)piVar3 + -0x46) == param_2) {
      if (*(short *)(param_1 + 0x94) == 8) {
        if (*(short *)(piVar3 + -0x11) == 2) {
          if (piVar3[-0x14] == 0) goto LAB_c06829a6;
          if ((piVar3[-0x14] ==
               *(int *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 0x10)) &&
             (iVar4 == piVar3[-0x10] || piVar3[-0x10] == 0)) goto LAB_c06829e8;
        }
      }
      else if ((*(short *)(param_1 + 0x94) == -0x227a) && (*(short *)(piVar3 + -0x11) == 10)) {
        if ((((piVar3[-8] == 0 && piVar3[-7] == 0) && piVar3[-6] == 0) && piVar3[-5] == 0) ||
           (iVar5 = (uint)*(ushort *)(param_1 + 0x98) + *(int *)(param_1 + 0xa4),
           ((piVar3[-8] == *(int *)(iVar5 + 0x18) && piVar3[-7] == *(int *)(iVar5 + 0x1c)) &&
           piVar3[-6] == *(int *)(iVar5 + 0x20)) && piVar3[-5] == *(int *)(iVar5 + 0x24))) {
LAB_c06829a6:
          if (iVar4 == piVar3[-0x10] || piVar3[-0x10] == 0) {
LAB_c06829e8:
            piVar2 = piVar3 + 4;
            iVar4 = (int)(piVar3 + -0x15);
            HintPreloadData(piVar2);
            do {
              ExclusiveAccess(piVar2);
              bVar1 = (bool)hasExclusiveAccess(piVar2);
            } while (!bVar1);
            *piVar2 = *piVar2 + 1;
            goto LAB_c0682a06;
          }
        }
      }
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
