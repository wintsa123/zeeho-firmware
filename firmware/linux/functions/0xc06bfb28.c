// 功能：在IPv6 ehash中查找已建立TCP套接字：按四元组计算哈希并遍历链表比较地址端口，命中后返回sk。
// 名称：__inet6_lookup_established
// 地址：0xc06bfb28
// 组件：Linux
// 反编译器：Ghidra 12.2

int __inet6_lookup_established
              (undefined4 param_1,int *param_2,int *param_3,uint param_4,int *param_5,ushort param_6
              ,int param_7)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;

  uVar8 = param_4 | (uint)param_6 << 0x10;
  uVar2 = inet6_ehashfn(param_1,param_5,param_6,param_3,param_4);
  uVar5 = param_2[2];
  iVar7 = *param_2;
LAB_c06bfb64:
  do {
    for (puVar6 = *(uint **)(iVar7 + (uVar2 & uVar5) * 4); -1 < (int)puVar6 << 0x1f;
        puVar6 = (uint *)*puVar6) {
      if (((((puVar6[-0x13] == uVar2) && (puVar6[-0x12] == uVar8)) &&
           (*(short *)(puVar6 + -0x11) == 10)) &&
          ((((puVar6[-0xc] == *param_3 && param_3[1] == puVar6[-0xb]) && param_3[2] == puVar6[-10])
            && param_3[3] == puVar6[-9] &&
           (((*param_5 == puVar6[-8] && puVar6[-7] == param_5[1]) && param_5[2] == puVar6[-6]) &&
            param_5[3] == puVar6[-5])))) && (puVar6[-0x10] == 0 || puVar6[-0x10] == param_7)) {
        piVar4 = (int *)(puVar6 + 4);
        HintPreloadData(piVar4);
        goto LAB_c06bfc02;
      }
    }
    if ((uVar2 & uVar5) == (uint)puVar6 >> 1) {
      return 0;
    }
  } while( true );
  while( true ) {
    bVar1 = (bool)hasExclusiveAccess(piVar4);
    if (bVar1) break;
LAB_c06bfc02:
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    if (iVar3 == 0) goto LAB_c06bfc1a;
  }
  *piVar4 = iVar3 + 1;
LAB_c06bfc1a:
  if (iVar3 == 0) {
    return 0;
  }
  if (((puVar6[-0x12] == uVar8) && (*(short *)(puVar6 + -0x11) == 10)) &&
     ((param_3[3] == puVar6[-9] &&
       (param_3[2] == puVar6[-10] && (param_3[1] == puVar6[-0xb] && puVar6[-0xc] == *param_3)) &&
      ((param_5[3] == puVar6[-5] &&
        (param_5[2] == puVar6[-6] && (param_5[1] == puVar6[-7] && puVar6[-8] == *param_5)) &&
       (puVar6[-0x10] == param_7 || puVar6[-0x10] == 0)))))) {
    return (int)(puVar6 + -0x15);
  }
  sock_gen_put(puVar6 + -0x15);
  goto LAB_c06bfb64;
}
