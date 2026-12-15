// 功能：从IPv6组播源过滤集合删除源地址：按组过滤模式遍历源表，调用ip6_mc_del1_src移除匹配项，经sf_setstate重算状态并mld_ifc_event通知变化。
// 名称：ip6_mc_del_src
// 地址：0xc06b19e8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ip6_mc_del_src(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined1 uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_a0 [128];

  if (param_1 == 0) {
    uVar9 = 0xffffffed;
  }
  else {
    *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) + 0x200;
    piVar7 = *(int **)(param_1 + 0xc);
    if (piVar7 != (int *)0x0) {
      do {
        if (((*param_2 == *piVar7 && param_2[1] == piVar7[1]) && piVar7[2] == param_2[2]) &&
            piVar7[3] == param_2[3]) {
          *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) =
               *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) + 0x200;
          sf_markstate(piVar7);
          if (param_6 == 0) {
            if (piVar7[param_3 + 10] == 0) {
              __local_bh_enable_ip(0xc06b1b1a,0x200);
              __local_bh_enable_ip(0xc06b1b1a,0x200);
              return 0xffffffea;
            }
            piVar7[param_3 + 10] = piVar7[param_3 + 10] + -1;
          }
          if (param_4 < 1) {
            uVar9 = 0;
            bVar2 = false;
          }
          else {
            uVar9 = 0;
            bVar2 = false;
            iVar4 = param_5;
            do {
              iVar8 = iVar4 + 0x10;
              uVar3 = ip6_mc_del1_src(piVar7,param_3,iVar4);
              if (0 < (int)uVar3) {
                bVar2 = true;
              }
              uVar5 = uVar3 >> 0x1f;
              if (uVar9 != 0) {
                uVar5 = 0;
              }
              if (uVar5 != 0) {
                uVar9 = uVar3;
              }
              iVar4 = iVar8;
            } while (param_5 + param_4 * 0x10 != iVar8);
          }
          if (((piVar7[8] == 0) && (piVar7[10] == 0)) && (piVar7[0xb] != 0)) {
            piVar7[8] = 1;
            uVar1 = *(undefined1 *)(param_1 + 0x14);
            *(undefined1 *)(piVar7 + 9) = uVar1;
            *(undefined1 *)(param_1 + 0x16) = uVar1;
            for (piVar6 = (int *)piVar7[6]; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
              *(undefined1 *)((int)piVar6 + 0x1e) = 0;
            }
          }
          else {
            iVar4 = sf_setstate(piVar7);
            if (iVar4 == 0 && !bVar2) goto LAB_c06b1aaa;
          }
          mld_ifc_event(piVar7[4]);
LAB_c06b1aaa:
          __local_bh_enable_ip(0xc06b1aaa,0x200);
          __local_bh_enable_ip(0xc06b1aaa,0x200);
          return uVar9;
        }
        piVar7 = (int *)piVar7[5];
      } while (piVar7 != (int *)0x0);
    }
    __local_bh_enable_ip(0xc06b1b04,0x200);
    uVar9 = 0xfffffffd;
  }
  return uVar9;
}
