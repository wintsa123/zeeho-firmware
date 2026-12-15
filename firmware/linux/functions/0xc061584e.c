// 功能：打开 ADB gadget 设备：检查 ADB 实例存在，统计打开次数，仅首次打开时设置 file->private_data、清零字段并持锁调用 android_enable；重复打开返回 -EBUSY。
// 名称：adb_open
// 地址：0xc061584e
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 adb_open(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uStack_18;

  uStack_18 = param_4;
  printk(&DAT_c07790c8);
  if (_DAT_c084a944 == 0) {
    uVar3 = 0xffffffed;
  }
  else {
    _DAT_c084a9fc = _DAT_c084a9fc + 1;
    if ((_DAT_c084a9fc != 1) && (-1 < -0x7562 - _DAT_c084aa00)) {
      _DAT_c084a9fc = 0;
    }
    _DAT_c084aa00 = -30000;
    piVar5 = (int *)(_DAT_c084a944 + 0x88);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + 1;
    if (iVar4 + 1 == 1) {
      if (_DAT_c084a9fc < 5) {
        printk(&DAT_c07790d4,*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x30c);
      }
      iVar2 = _DAT_c084a944;
      iVar4 = _DAT_c084a83c;
      iVar6 = _DAT_c084a83c + 0x1c;
      *(int *)(param_2 + 0x78) = _DAT_c084a944;
      *(undefined4 *)(iVar2 + 0x7c) = 0;
      mutex_lock(iVar6);
      uRam00000000 = 1;
      if (cRam00000001 != '\0') {
        android_enable(iVar4);
      }
      mutex_unlock(iVar6);
      uVar3 = 0;
    }
    else {
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + -1;
      uVar3 = 0xfffffff0;
    }
  }
  return uVar3;
}
