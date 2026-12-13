// 功能：功能未能确认；可见对 func_0x0008c1e4、func_0x0008c150 的调用。
// 名称：FUN_001095d8
// 地址：0x1095d8
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001095fa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001095d8(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_0010c308;
  if (DAT_0010c308 != 0) {
    iVar2 = (&DAT_0010c368)[*(byte *)(DAT_0010c308 + 3)];
    if (*(char *)(iVar2 + 0xa0) == '\x02') {
      if (*(short *)(iVar2 + 0x94) != 0) {
        if (*(char *)(DAT_0010c308 + 1) == '\0') {
          func_0x0008c1e4();
        }
        else if (*(char *)(DAT_0010c308 + 1) == '\x01') {
          func_0x0008c150();
        }
        *(undefined2 *)(iVar2 + 0x94) = 0;
      }
      func_0x00090388((*(ushort *)(&DAT_406164fe + (uint)*(byte *)(iVar1 + 3) * 0x62) & 0x7ff) >> 8)
      ;
      func_0x00082294((&DAT_0010c368)[*(byte *)(iVar1 + 3)]);
      (&DAT_0010c368)[*(byte *)(iVar1 + 3)] = 0;
      func_0x000d6d08(&DAT_0010c3d8);
      func_0x000841b0("tst_end\n");
      func_0x00082294(*(undefined4 *)(DAT_0010c308 + 0xc));
      iVar1 = DAT_0010c308;
      *(undefined4 *)(DAT_0010c308 + 0xc) = 0;
      if (*(int *)(iVar1 + 8) != 0) {
        func_0x00082294();
        *(undefined4 *)(DAT_0010c308 + 8) = 0;
      }
      func_0x00082294(DAT_0010c308);
      DAT_0010c308 = 0;
    }
    else {
      *(undefined1 *)(iVar2 + 0xa0) = 2;
    }
    param_1 = 0;
  }
  return param_1;
}
