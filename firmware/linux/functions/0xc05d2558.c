// 功能：创建 strings configfs 组：分配 gadget_strings 结构并校验用户传入名称符合 USB 字符串字符集，初始化 config_group 并挂入 gadget 的字符串组链表。
// 名称：gadget_strings_strings_make
// 地址：0xc05d2558
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short * gadget_strings_strings_make(int param_1,undefined4 param_2)

{
  int *piVar1;
  short *psVar2;
  short *psVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;

  psVar2 = (short *)kmem_cache_alloc(_DAT_c084249c,0x24080c0);
  if (psVar2 == (short *)0x0) {
    psVar3 = (short *)&DAT_fffffff4;
  }
  else {
    psVar3 = (short *)check_user_usb_string(param_2,psVar2);
    if (psVar3 == (short *)0x0) {
      config_group_init_type_name(psVar2 + 0x16,param_2,&DAT_c08297f4);
      piVar1 = (int *)(param_1 + 0xb8);
      piVar4 = (int *)*piVar1;
      if (piVar1 == piVar4) {
LAB_c05d25d2:
        puVar5 = *(undefined4 **)(param_1 + 0xbc);
        *(int **)(psVar2 + 0x3e) = piVar1;
        *(short **)(param_1 + 0xbc) = psVar2 + 0x3e;
        *(undefined4 **)(psVar2 + 0x40) = puVar5;
        *puVar5 = psVar2 + 0x3e;
        return psVar2 + 0x16;
      }
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        if ((short)piVar4[-0x1f] == *psVar2) {
          psVar3 = (short *)0xffffffef;
          goto LAB_c05d258a;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar1 != piVar4);
      if (iVar6 < 2) goto LAB_c05d25d2;
      psVar3 = (short *)0xffffffb5;
    }
LAB_c05d258a:
    kfree(psVar2);
  }
  return psVar3;
}
