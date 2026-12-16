// 功能：GPU 调试文件系统接口释放调试节点、缓冲和文件系统记录。
// 名称：gckDEBUGFS_Terminate
// 地址：0xc056f528
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gckDEBUGFS_Terminate(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  iVar1 = _DAT_c08496fc;
  if (_DAT_c0849704 != 0) {
    while (iVar1 != 0) {
      iVar3 = *(int *)(iVar1 + 0x40);
      down(iVar1 + 0x1c);
      vfree(*(undefined4 *)(iVar1 + 0x28));
      kfree(*(undefined4 *)(iVar1 + 0x44));
      if (*(int *)(iVar1 + 0x18) != 0) {
        debugfs_remove();
      }
      if (*(int *)(iVar1 + 0x14) != 0) {
        debugfs_remove();
      }
      if (_DAT_c08496fc == iVar1) {
        puVar4 = (undefined4 *)&DAT_c08496fc;
      }
      else {
        iVar2 = _DAT_c08496fc;
        if (_DAT_c08496fc == 0) {
          puVar4 = (undefined4 *)&DAT_c08496fc;
        }
        else {
          do {
            puVar4 = (undefined4 *)(iVar2 + 0x40);
            iVar2 = *(int *)(iVar2 + 0x40);
            if (iVar2 == iVar1) goto LAB_c056f58a;
          } while (iVar2 != 0);
        }
        printk("corrupt info list!\n");
      }
LAB_c056f58a:
      *puVar4 = *(undefined4 *)(iVar1 + 0x40);
      up(iVar1 + 0x1c);
      kfree(iVar1);
      iVar1 = iVar3;
    }
    _DAT_c0849704 = 0;
  }
  return 0;
}
