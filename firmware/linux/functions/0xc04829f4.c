// 功能：把 vmap_area 插入全局 vmap_area_root 红黑树与 vmap_area_list：按地址搜索父节点，检测与其他区域重叠（bug 时调用陷阱），设置红黑节点与链表指针。
// 名称：__insert_vmap_area
// 地址：0xc04829f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __insert_vmap_area(uint *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;

  uVar3 = _DAT_c0842524;
  if (_DAT_c0842524 == 0) {
    puVar4 = (uint *)&DAT_c0842524;
  }
  else {
    while( true ) {
      if (*param_1 < *(uint *)(uVar3 - 8)) {
        puVar4 = (uint *)(uVar3 + 8);
      }
      else {
        if (param_1[1] <= *(uint *)(uVar3 - 0xc)) {
                    /* WARNING: Subroutine does not return */
          vunmap_page_range_part_0();
        }
        puVar4 = (uint *)(uVar3 + 4);
      }
      if (*puVar4 == 0) break;
      uVar3 = *puVar4;
    }
  }
  puVar5 = param_1 + 3;
  param_1[3] = uVar3;
  param_1[4] = 0;
  param_1[5] = 0;
  *puVar4 = (uint)puVar5;
  rb_insert_color(puVar5,&DAT_c0842524);
  iVar2 = rb_prev(puVar5);
  if (iVar2 == 0) {
    param_1[7] = (uint)&DAT_c0818c70;
    param_1[6] = (uint)DAT_c0818c70;
    puVar1 = (undefined4 *)((int)DAT_c0818c70 + 4);
    DAT_c0818c70 = param_1 + 6;
    *puVar1 = param_1 + 6;
    return;
  }
  uVar3 = *(uint *)(iVar2 + 0xc);
  param_1[6] = uVar3;
  param_1[7] = (uint)(iVar2 + 0xc);
  *(uint **)(iVar2 + 0xc) = param_1 + 6;
  *(uint **)(uVar3 + 4) = param_1 + 6;
  return;
}
