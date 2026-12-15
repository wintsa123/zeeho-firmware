// 功能：回滚一段页帧范围的迁移隔离：校验 pfn 按 1024 对齐，逐页块检测隔离标记并调用 unset_migratetype_isolate
// 名称：undo_isolate_page_range
// 地址：0xc048d658
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 undo_isolate_page_range(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;

  if (((param_1 & 0x3ff) != 0) || ((param_2 & 0x3ff) != 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc048d6b8);
    (*pcVar1)();
  }
  for (; param_1 < param_2; param_1 = param_1 + 0x400) {
    iVar3 = _DAT_c08424f8 + param_1 * 0x20;
    if ((iVar3 != 0) &&
       (iVar2 = get_pfnblock_flags_mask(iVar3,(int)(param_1 * 0x20) >> 5,2,7,param_4), iVar2 == 5))
    {
      unset_migratetype_isolate(iVar3,param_3);
    }
  }
  return 0;
}
