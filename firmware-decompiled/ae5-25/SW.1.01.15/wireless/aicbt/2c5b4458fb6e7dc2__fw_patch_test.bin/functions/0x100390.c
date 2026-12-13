// 功能：功能未能确认；可见对 func_0x0008c1e4、func_0x0008c150 的调用。
// 名称：FUN_00100390
// 地址：0x100390
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001003b6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00100390(void)

{
  int iVar1;
  int iVar2;

  if (DAT_0010274c == 0) {
    (*_DAT_00161990)(0,0,0);
  }
  iVar1 = DAT_0010274c;
  iVar2 = *(int *)(&DAT_00102754 + (uint)*(byte *)(DAT_0010274c + 3) * 4);
  if (*(char *)(iVar2 + 0xa0) == '\x02') {
    if (*(short *)(iVar2 + 0x94) != 0) {
      if (*(char *)(DAT_0010274c + 1) == '\0') {
        func_0x0008c1e4();
      }
      else if (*(char *)(DAT_0010274c + 1) == '\x01') {
        func_0x0008c150();
      }
      *(undefined2 *)(iVar2 + 0x94) = 0;
    }
    func_0x00090388((*(ushort *)((uint)*(byte *)(iVar1 + 3) * 0x62 + 0x406164fe) & 0x7ff) >> 8);
    func_0x00082294(*(undefined4 *)(&DAT_00102754 + (uint)*(byte *)(iVar1 + 3) * 4));
    *(undefined4 *)(&DAT_00102754 + (uint)*(byte *)(iVar1 + 3) * 4) = 0;
    func_0x000d6d08(&DAT_00102774);
    func_0x000841b0("tst_end\n");
    func_0x00082294(*(undefined4 *)(DAT_0010274c + 0xc));
    iVar1 = DAT_0010274c;
    *(undefined4 *)(DAT_0010274c + 0xc) = 0;
    if (*(int *)(iVar1 + 8) != 0) {
      func_0x00082294();
      *(undefined4 *)(DAT_0010274c + 8) = 0;
    }
    func_0x00082294(DAT_0010274c);
    DAT_0010274c = 0;
  }
  else {
    *(undefined1 *)(iVar2 + 0xa0) = 2;
  }
  return 0;
}
