// 功能：功能未能确认；可见对 func_0x0008c228、func_0x0008c194 的调用。
// 名称：FUN_0010b394
// 地址：0x10b394
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010b394(void)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_0010e490;
  if (DAT_0010e490 != 0) {
    iVar2 = (&DAT_0010e4f0)[*(byte *)(DAT_0010e490 + 3)];
    if (*(char *)(iVar2 + 0xa0) == '\x02') {
      if (*(short *)(iVar2 + 0x94) != 0) {
        if (*(char *)(DAT_0010e490 + 1) == '\0') {
          func_0x0008c228();
        }
        else if (*(char *)(DAT_0010e490 + 1) == '\x01') {
          func_0x0008c194();
        }
        *(undefined2 *)(iVar2 + 0x94) = 0;
      }
      func_0x000903cc((*(ushort *)(&DAT_406164fe + (uint)*(byte *)(iVar1 + 3) * 0x62) & 0x7ff) >> 8)
      ;
      func_0x000822d4((&DAT_0010e4f0)[*(byte *)(iVar1 + 3)]);
      (&DAT_0010e4f0)[*(byte *)(iVar1 + 3)] = 0;
      func_0x000d6ff0(&DAT_0010e5b4);
      func_0x000841f0("tst_end\n");
      func_0x000822d4(*(undefined4 *)(DAT_0010e490 + 0xc));
      iVar1 = DAT_0010e490;
      *(undefined4 *)(DAT_0010e490 + 0xc) = 0;
      if (*(int *)(iVar1 + 8) != 0) {
        func_0x000822d4();
        *(undefined4 *)(DAT_0010e490 + 8) = 0;
      }
      func_0x000822d4(DAT_0010e490);
      DAT_0010e490 = 0;
      if (DAT_0010e494 != '\0') {
        _DAT_406004d0 = _DAT_406004d0 & 0xffff7fff;
        DAT_0010e494 = '\0';
      }
    }
    else {
      if (DAT_0010e494 != '\0') {
        _DAT_40600400 = _DAT_40600400 | 0x400000;
      }
      *(undefined1 *)(iVar2 + 0xa0) = 2;
    }
  }
  return 0;
}
