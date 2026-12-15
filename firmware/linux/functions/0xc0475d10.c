// 功能：创建 percpu chunk：分配 chunk 结构与数据页，初始化位图并加入全局链表。
// 名称：pcpu_create_chunk
// 地址：0xc0475d10
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pcpu_create_chunk(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 in_r3;
  int iVar8;
  uint uVar9;

  uVar9 = *DAT_c0800934;
  iVar3 = pcpu_mem_zalloc(DAT_c0800938);
  if (iVar3 != 0) {
    puVar4 = (undefined4 *)pcpu_mem_zalloc(0x40);
    *(undefined4 **)(iVar3 + 0x1c) = puVar4;
    if (puVar4 == (undefined4 *)0x0) {
      kvfree(iVar3);
      iVar3 = 0;
    }
    else {
      uVar9 = uVar9 >> 0xc;
      *(undefined4 *)(iVar3 + 0x18) = 0x10;
      uVar1 = DAT_c0800928;
      iVar5 = 0;
      *puVar4 = 0;
      *(uint *)(*(int *)(iVar3 + 0x1c) + 4) = uVar1 | 1;
      *(int *)iVar3 = iVar3;
      *(uint *)(iVar3 + 8) = uVar1;
      *(uint *)(iVar3 + 0xc) = uVar1;
      *(int *)(iVar3 + 4) = iVar3;
      *(undefined4 *)(iVar3 + 0x14) = 1;
      *(int *)(iVar3 + 0x20) = iVar3 + 0x20;
      *(int *)(iVar3 + 0x24) = iVar3 + 0x20;
      if (1 < uVar9) {
        iVar5 = 0x20 - LZCOUNT(uVar9 - 1);
      }
      iVar5 = __alloc_pages_nodemask(0x24000c0,iVar5,&DAT_c0834478,0,in_r3);
      if (iVar5 == 0) {
        kvfree(*(undefined4 *)(iVar3 + 0x1c));
        kvfree(iVar3);
        iVar3 = 0;
      }
      else {
        if (uVar9 == 0) {
          iVar7 = iVar5 - _DAT_c08424f8 >> 5;
        }
        else {
          iVar7 = iVar5 - _DAT_c08424f8 >> 5;
          iVar6 = _DAT_c08424f8 + (uVar9 + iVar7) * 0x20;
          iVar8 = iVar5;
          do {
            *(int *)(iVar8 + 8) = iVar3;
            iVar8 = iVar8 + 0x20;
          } while (iVar6 != iVar8);
        }
        piVar2 = DAT_c080093c;
        *(int *)(iVar3 + 0x28) = iVar5;
        *(int *)(iVar3 + 0x10) = (iVar7 * 0x1000 + 0x7f000000) - *piVar2;
        disableIRQinterrupts();
        bitmap_set(iVar3 + 0x38,0,uVar9);
        *(uint *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x34) + uVar9;
        _DAT_c0842478 = uVar9 + _DAT_c0842478;
        enableIRQinterrupts();
      }
    }
  }
  return iVar3;
}
