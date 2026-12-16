// 功能：报告内核 BUG/WARN：验证地址、查 bug 表后打印并触发警告或陷入
// 名称：report_bug
// 地址：0xc052e3a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc052e3f4) */
/* WARNING: Removing unreachable block (ram,0xc052e3fa) */
/* WARNING: Removing unreachable block (ram,0xc052e3ee) */

undefined4 report_bug(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = is_valid_bugaddr();
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = find_bug_part_0(param_1);
    if ((iVar1 == 0) || (-1 < (int)((uint)*(ushort *)(iVar1 + 4) << 0x1f))) {
      printk(&DAT_c076162c);
      printk(&DAT_c0761654,param_1);
      uVar2 = 2;
    }
    else {
      __warn(0,0,param_1,*(ushort *)(iVar1 + 4) >> 8,param_2,0);
      uVar2 = 1;
    }
  }
  return uVar2;
}
