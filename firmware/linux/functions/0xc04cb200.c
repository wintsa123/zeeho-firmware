// 功能：sysctl inode 的 getattr：grab_header 取 header，调用 generic_fillattr 填充属性；若存在 ctl_table，则用 table->mode 覆盖 stat 的 st_mode 低 12 位（保留文件类型位），随后 sysctl_head_finish 释放 header 并返回 0；失败返回 grab_header 的错误码。
// 名称：proc_sys_getattr
// 地址：0xc04cb200
// 组件：Linux
// 反编译器：Ghidra 12.2

uint proc_sys_getattr(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int extraout_r2;
  int iVar3;
  undefined8 uVar4;

  uVar4 = grab_header(*(undefined4 *)(param_2 + 0x28));
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  uVar1 = (uint)uVar4;
  iVar3 = *(int *)(iVar2 + -0x14);
  if (uVar1 < 0xfffff001) {
    generic_fillattr(iVar2,extraout_r2);
    if (iVar3 != 0) {
      *(ushort *)(extraout_r2 + 0xc) =
           *(ushort *)(extraout_r2 + 0xc) & 0xf000 | *(ushort *)(iVar3 + 0xc);
    }
    sysctl_head_finish(uVar1);
    uVar1 = 0;
  }
  return uVar1;
}
