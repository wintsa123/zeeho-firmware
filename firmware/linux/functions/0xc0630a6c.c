// 功能：按邻居表发送 skb：通过 family 选择邻居表，查找或创建目标邻居，调用 neigh->output 发送，返回发送状态；失败时释放 skb。
// 名称：neigh_xmit
// 地址：0xc0630a6c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * neigh_xmit(int param_1,uint param_2,uint *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if (param_1 < 3) {
    iVar4 = (&DAT_c0801670)[param_1];
    if (iVar4 != 0) {
      *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
           *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
      if (param_1 == 0) {
        uVar2 = *param_3;
        if ((*(uint *)(param_2 + 0x140) & 0x18) != 0) {
          uVar2 = 0;
        }
        for (piVar3 = *(int **)(iRam00000000 +
                               (_DAT_00000008 * (param_2 ^ uVar2) >> (0x20U - _SUB_00000004 & 0xff))
                               * 4); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          if ((param_2 == piVar3[0x2a]) && (piVar3[0x2b] == uVar2)) goto LAB_c0630af6;
        }
      }
      else {
        piVar3 = *(int **)(iVar4 + 0x110);
        pcVar5 = *(code **)(iVar4 + 0x14);
        uVar2 = (**(code **)(iVar4 + 0x10))(param_3,param_2,piVar3 + 2);
        for (piVar3 = *(int **)(*piVar3 + (uVar2 >> (0x20U - piVar3[1] & 0xff)) * 4);
            piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          while (param_2 == piVar3[0x2a]) {
            iVar1 = (*pcVar5)(piVar3,param_3);
            if (iVar1 != 0) goto LAB_c0630af6;
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) goto LAB_c0630b5c;
          }
        }
      }
LAB_c0630b5c:
      piVar3 = (int *)__neigh_create(iVar4,param_3,param_2,0);
LAB_c0630af6:
      if (piVar3 < (int *)0xfffff001) {
        piVar3 = (int *)(*(code *)piVar3[0x26])(piVar3,param_4);
        __local_bh_enable_ip(0xc0630afc,0x200);
        return piVar3;
      }
      __local_bh_enable_ip(0xc0630ba0,0x200);
LAB_c0630baa:
      kfree_skb(param_4);
      return piVar3;
    }
  }
  else if (param_1 == 3) {
    if ((*(undefined4 **)(param_2 + 0x13c) != (undefined4 *)0x0) &&
       (pcVar5 = (code *)**(undefined4 **)(param_2 + 0x13c), pcVar5 != (code *)0x0)) {
      uStack_24 = *(undefined4 *)(param_4 + 0x54);
      uStack_28 = 0;
      piVar3 = (int *)(*pcVar5)(param_4,param_2,
                                *(ushort *)(param_4 + 0x94) << 8 | *(ushort *)(param_4 + 0x94) >> 8,
                                param_3);
      if ((int)piVar3 < 0) goto LAB_c0630baa;
    }
    piVar3 = (int *)dev_queue_xmit(param_4);
    return piVar3;
  }
  return (int *)0xffffff9f;
}
