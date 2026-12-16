// 功能：合并 memblock_type 中相邻且同类型的 region：遍历 regions 数组，若前一项 end==后一项 base 则扩展前项并移除后项，使数组保持紧凑，返回合并后的数量。
// 名称：memblock_merge_regions
// 地址：0xc0485134
// 组件：Linux
// 反编译器：Ghidra 12.2

void memblock_merge_regions(int *param_1)

{
  code *pcVar1;
  void *__dest;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  iVar2 = *param_1;
  if (iVar2 == 1) {
    return;
  }
  uVar8 = 0;
  do {
    while( true ) {
      iVar5 = uVar8 * 0xc;
      iVar3 = param_1[3];
      iVar7 = iVar3 + iVar5;
      __dest = (void *)(iVar3 + iVar5 + 0xc);
      uVar4 = *(uint *)(iVar3 + iVar5 + 0xc);
      uVar6 = *(int *)(iVar3 + iVar5) + *(int *)(iVar7 + 4);
      if (uVar6 != uVar4) break;
      if (*(int *)(iVar7 + 8) != *(int *)((int)__dest + 8)) goto LAB_c048514c;
      *(int *)(iVar7 + 4) = *(int *)((int)__dest + 4) + *(int *)(iVar7 + 4);
      memmove(__dest,(void *)((int)__dest + 0xc),(*param_1 - uVar8) * 0xc - 0x18);
      iVar3 = *param_1;
      iVar2 = iVar3 + -1;
      *param_1 = iVar2;
      if (iVar3 - 2U <= uVar8) {
        return;
      }
    }
    if (uVar4 < uVar6) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04851ac);
      (*pcVar1)();
    }
LAB_c048514c:
    uVar8 = uVar8 + 1;
    if (iVar2 - 1U <= uVar8) {
      return;
    }
  } while( true );
}
