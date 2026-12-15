// 功能：实现IP_GET_FILTER getsockopt：按组与接口读取组播源列表，将源数组内容拷贝给用户态。
// 名称：ip_mc_gsfget
// 地址：0xc067c830
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_mc_gsfget(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined2 auStack_a0 [2];
  undefined4 uStack_9c;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv4/igmp.c",0x9ef);
    dump_stack();
  }
  if (((short)param_2[1] == 2) && ((param_2[2] & 0xf0U) == 0xe0)) {
    piVar2 = *(int **)(param_1 + 500);
    while( true ) {
      if (piVar2 == (int *)0x0) {
        return 0xffffff9d;
      }
      if ((piVar2[1] == param_2[2]) && (piVar2[3] == *param_2)) break;
      piVar2 = (int *)*piVar2;
    }
    param_2[0x21] = piVar2[4];
    iVar1 = piVar2[5];
    uVar5 = 0;
    if (iVar1 != 0) {
      uVar5 = *(uint *)(iVar1 + 4);
    }
    uVar4 = param_2[0x22];
    param_2[0x22] = uVar5;
    if (uVar4 <= uVar5) {
      uVar5 = uVar4;
    }
    iVar3 = __put_user_4(param_4,*(int *)(((uint)auStack_a0 & 0xffffe000) + 8) + -1,
                         uVar5 * 0x80 + 0x8c);
    if (iVar3 == 0) {
      uVar4 = *(uint *)(((uint)auStack_a0 & 0xffffe000) + 8);
      if (param_3 < 0xffffff74 && param_3 + 0x8c <= uVar4) {
        uVar4 = 0;
      }
      if ((uVar4 == 0) && (iVar3 = arm_copy_to_user(param_3,param_2,0x8c), iVar3 == 0)) {
        if ((int)uVar5 < 1) {
          return 0;
        }
        puVar9 = (undefined4 *)(iVar1 + 0xc);
        uVar4 = 0;
        uVar8 = param_3 + 0x8c;
        while( true ) {
          __memzero(auStack_a0,0x80);
          uVar6 = *(uint *)(((uint)auStack_a0 & 0xffffe000) + 8);
          if (uVar8 < 0xffffff80 && uVar8 + 0x80 <= uVar6) {
            uVar6 = 0;
          }
          auStack_a0[0] = 2;
          puVar9 = puVar9 + 1;
          uStack_9c = *puVar9;
          if (uVar6 != 0) break;
          uVar4 = uVar4 + 1;
          iVar1 = arm_copy_to_user(uVar8,auStack_a0);
          if (iVar1 != 0) break;
          uVar8 = uVar8 + 0x80;
          if (uVar5 == uVar4) {
            return 0;
          }
        }
      }
    }
    uVar7 = 0xfffffff2;
  }
  else {
    uVar7 = 0xffffffea;
  }
  return uVar7;
}
