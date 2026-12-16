// 功能：标记 dentry 为挂载点：持 rename_lock 检查其父链无 unhashed 节点，d_flags 无 DCACHE_MOUNTED 则置位返回 0；已挂载返回 -EBUSY，父链断开返回 -ENOENT。
// 名称：d_set_mounted
// 地址：0xc04a1580
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 d_set_mounted(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;

  _DAT_c0843844 = _DAT_c0843844 + 1;
  uVar2 = param_1[4];
  if (uVar2 != *(uint *)(uVar2 + 0x10)) {
    do {
      if (*(int *)(uVar2 + 0xc) == 0) {
        uVar1 = 0xfffffffe;
        goto LAB_c04a15ae;
      }
      uVar2 = *(uint *)(uVar2 + 0x10);
    } while (*(uint *)(uVar2 + 0x10) != uVar2);
  }
  if ((param_1[3] == 0) && (param_1 != (uint *)param_1[4])) {
    uVar1 = 0xfffffffe;
  }
  else if ((*param_1 & 0x10000) == 0) {
    *param_1 = *param_1 | 0x10000;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffff0;
  }
LAB_c04a15ae:
  _DAT_c0843844 = _DAT_c0843844 + 1;
  return uVar1;
}
