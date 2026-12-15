// 功能：释放 zsmalloc 对象槽：定位页对应 zspage 与 class，清对象 bitmap 位并减少 inuse 计数，维护池已用页统计
// 名称：obj_free
// 地址：0xc048deb0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_free(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uStack_18;

  iVar1 = *(int *)(param_1 + 0x20);
  uVar3 = (param_2 & 0xfff) >> 1;
  iVar2 = _DAT_c08424f8 + (param_2 >> 0xc) * 0x20;
  puVar4 = *(uint **)(iVar2 + 0x1c);
  uStack_18 = param_4;
  if ((*puVar4 & 0x3fc000) != 0x160000) {
                    /* WARNING: Subroutine does not return */
    get_zspage_mapping_part_0();
  }
  uVar5 = (uint)&uStack_18 & 0xffffe000;
  *(int *)(*(int *)(uVar5 + 0xc) + 0x468) = *(int *)(*(int *)(uVar5 + 0xc) + 0x468) + 1;
  *(uint *)((iVar2 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + (iVar1 * uVar3 & 0xfff)) =
       puVar4[2] << 1;
  *(int *)(*(int *)(uVar5 + 0xc) + 0x468) = *(int *)(*(int *)(uVar5 + 0xc) + 0x468) + -1;
  if (*(int *)(*(int *)(uVar5 + 0xc) + 0x468) < 0) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
  }
  puVar4[2] = uVar3;
  puVar4[1] = puVar4[1] - 1;
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
  return;
}
