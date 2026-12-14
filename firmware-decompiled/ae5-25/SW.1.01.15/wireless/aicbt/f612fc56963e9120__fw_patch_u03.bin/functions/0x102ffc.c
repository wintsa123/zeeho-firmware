// 功能：检查两处标志后选择是否暂时清除控制位，将接收描述符交给批处理函数，随后按对象状态保存时间快照。
// 名称：entry_00102ffc
// 地址：0x102ffc
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

void entry_00102ffc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00102514(param_1);
  if (iVar1 == 0) {
    DAT_00162119 = DAT_00162119 & 0xfb;
    FUN_00102c64(param_1,param_2,param_3);
    DAT_00162119 = DAT_00162119 | 4;
  }
  else {
    FUN_00102c64(param_1,param_2,param_3);
  }
  iVar1 = *(int *)(param_1 * 4 + 0x162738);
  if (4 < *(byte *)(iVar1 + 0xa7)) {
    *(undefined1 *)(iVar1 + 0xa7) = 4;
  }
  iVar2 = FUN_001016d8();
  if ((iVar2 != 0) && (iVar2 = func_0x000b4b18(), iVar2 == 0)) {
    if ((*(char *)(iVar1 + 0x9f) == '\0') &&
       ((*(char *)(iVar1 + 0xa7) == '\0' && (*(char *)(iVar1 + 0xaa) != '\0')))) {
      *(undefined1 *)(iVar1 + 0xa7) = 1;
    }
    if (*(char *)(iVar1 + 0xa8) != '\0') {
      DAT_0010e4e4 = func_0x000ab848();
    }
    DAT_0010e4e0 = *(undefined4 *)(iVar1 + 4);
  }
  return;
}
