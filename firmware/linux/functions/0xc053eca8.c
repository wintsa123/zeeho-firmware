// 功能：沿 assoc_array 向下查找键对应的叶子：逐层提取键位索引、跳过 shortcut 并比较，输出查找状态（命中/需插入/冲突）和路径记录。
// 名称：assoc_array_walk
// 地址：0xc053eca8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 assoc_array_walk(uint *param_1,undefined4 *param_2,uint param_3,uint *param_4)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;

  uVar3 = *param_1;
  if (uVar3 == 0) {
    return 0;
  }
  uVar7 = uVar3 & 2;
  uVar6 = 0;
  uVar5 = param_3;
  puVar10 = param_4;
LAB_c053ecc2:
  do {
    uVar2 = (*(code *)*param_2)(param_3,uVar6,uVar5,(code *)*param_2,puVar10);
    uVar4 = uVar6;
    if (uVar7 != 0) goto LAB_c053ed0a;
    do {
      uVar4 = uVar6 & 0x1f;
      while( true ) {
        uVar7 = uVar3 & 0xfffffffc;
        uVar5 = uVar2 >> uVar4 & 0xf;
        uVar3 = *(uint *)(uVar7 + (uVar5 + 2) * 4);
        if (-1 < (int)(uVar3 << 0x1f)) {
          *param_4 = uVar7;
          param_4[1] = uVar6;
          param_4[2] = uVar5;
          return 1;
        }
        uVar4 = uVar6;
        if ((uVar3 & 2) != 0) break;
        uVar6 = uVar6 + 4;
        uVar4 = uVar6 & 0x1f;
        uVar7 = 0;
        uVar5 = uVar2;
        if (uVar4 == 0) goto LAB_c053ecc2;
      }
LAB_c053ed0a:
      uVar3 = uVar3 & 0xfffffffc;
      uVar8 = *(uint *)(uVar3 + 8);
      uVar7 = uVar4 + 4;
      if ((int)uVar8 < (int)(uVar4 + 4)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc053ed9a);
        (*pcVar1)();
      }
      while( true ) {
        if ((uVar7 & 0x1f) == 0) {
          uVar2 = (*(code *)*param_2)(param_3,uVar7);
          uVar8 = *(uint *)(uVar3 + 8);
        }
        uVar5 = *(uint *)(uVar3 + (((int)uVar7 >> 5) + 4) * 4);
        uVar9 = uVar2 ^ uVar5;
        if ((int)uVar8 < (int)((uVar7 - 1 | 0x1f) + 1)) break;
        uVar6 = uVar7 + 0x20 & 0xffffffe0;
        if (uVar2 != uVar5) goto LAB_c053ed54;
        if ((int)uVar8 <= (int)uVar6) goto LAB_c053ed7c;
        uVar2 = uVar5;
        uVar7 = uVar6;
      }
      uVar9 = uVar9 & ~(-1 << (uVar8 & 0x1f));
      uVar6 = uVar8;
      if (uVar9 != 0) {
LAB_c053ed54:
        param_4[3] = uVar3;
        param_4[4] = uVar4;
        param_4[5] = uVar7;
        param_4[6] = uVar5;
        param_4[7] = uVar9;
        return 2;
      }
LAB_c053ed7c:
      uVar3 = *(uint *)(uVar3 + 0xc);
    } while (((uVar4 ^ uVar6) & 0xffffffe0) == 0);
    uVar7 = uVar3 & 2;
  } while( true );
}
