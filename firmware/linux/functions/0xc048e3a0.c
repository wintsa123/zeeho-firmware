// 功能：把 zsmalloc 对象映射到内核地址：按对象 handle 校验页类型与 class，按大小决定直接返回页内地址或建立临时映射，记录映射上下文
// 名称：zs_map_object
// 地址：0xc048e3a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int zs_map_object(int param_1,uint *param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iStack_28;
  int iStack_24;

  iVar2 = _DAT_c08424f8;
  if ((*(uint *)(((uint)&iStack_28 & 0xffffe000) + 4) & 0x1fff00) == 0) {
    iVar4 = (*param_2 >> 0xc) * 0x20;
    iStack_28 = _DAT_c08424f8 + iVar4;
    puVar6 = *(uint **)(iStack_28 + 0x1c);
    if ((*puVar6 & 0x3fc000) != 0x160000) {
                    /* WARNING: Subroutine does not return */
      get_zspage_mapping_part_0();
    }
    if ((*puVar6 & 0x3fc000) != 0x160000) {
                    /* WARNING: Subroutine does not return */
      get_zspage_mapping_part_0();
    }
    iVar5 = *(int *)(*(int *)(param_1 + 4) + ((ushort)*puVar6 & 0x7fc));
    uVar3 = *(int *)(iVar5 + 0x20) * ((*param_2 & 0xfff) >> 1) & 0xfff;
    DAT_c0819788 = param_3;
    if (*(int *)(iVar5 + 0x20) + uVar3 < 0x1001) {
      iVar5 = *(int *)(((uint)&iStack_28 & 0xffffe000) + 0xc);
      *(int *)(iVar5 + 0x468) = *(int *)(iVar5 + 0x468) + 1;
      DAT_c0819784 = (iStack_28 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
LAB_c048e472:
      iVar5 = DAT_c0819784 + uVar3;
      if (-1 < *(int *)(iVar2 + iVar4) << 0x17) {
        iVar5 = iVar5 + 4;
      }
      return iVar5;
    }
    if (*(int *)(_DAT_c08424f8 + iVar4) << 0x17 < 0) {
      iStack_24 = 0;
    }
    else {
      iStack_24 = *(int *)(iStack_28 + 8);
      if ((iStack_24 != 0) &&
         (iVar5 = map_vm_area(DAT_c0819780,_DAT_c0836218 | 0x200,&iStack_28), iVar5 == 0)) {
        DAT_c0819784 = *(int *)(DAT_c0819780 + 4);
        goto LAB_c048e472;
      }
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc048e4ae);
  (*pcVar1)();
}
