// 功能：截断 inode 的单个页：若已映射先 unmap_mapping_range，取消脏标记后从页缓存删除。
// 名称：truncate_inode_page
// 地址：0xc046caec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 truncate_inode_page(uint param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  uint uVar5;
  uint *puVar6;
  char cVar7;
  byte in_Q;

  iVar2 = page_mapped(param_2);
  if (iVar2 != 0) {
    unmap_mapping_range(param_1,0,param_2[2] << 0xc,param_2[2] >> 0x14,0x1000,0,0);
  }
  cVar7 = SBORROW4(param_1,param_2[1]);
  if (param_1 == param_2[1]) {
    if ((*param_2 & 0x1800) != 0) {
      pcVar4 = *(code **)(*(int *)(param_1 + 0x2c) + 0x20);
      bVar1 = pcVar4 == (code *)0x0;
      if (bVar1) {
        pcVar4 = block_invalidatepage + 1;
      }
      cVar7 = !bVar1 && (bool)cVar7;
      (*pcVar4)(param_2,0,0x1000);
    }
    cancel_dirty_page(param_2);
    uVar5 = param_2[5];
    iVar2 = uVar5 << 0x1f;
    if (iVar2 < 0) {
      puVar6 = (uint *)(uVar5 - 1);
    }
    else {
      puVar6 = param_2;
    }
    disableIRQinterrupts();
    *puVar6 = *puVar6 & 0xfffeffff;
    delete_from_page_cache
              (param_2,(uint)(byte)((iVar2 < 0) << 4 | (iVar2 == 0) << 3 | ((uVar5 & 2) != 0) << 2 |
                                    cVar7 << 1 | in_Q) << 0x1b);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xfffffffb;
  }
  return uVar3;
}
