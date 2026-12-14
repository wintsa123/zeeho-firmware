// 功能：功能未能确认。读取 0x802051dd 的字节，写入 s0+0x1d6d 指向的字节，比较 v0 与 2，调用 0x800426d4。
// 名称：FUN_80042824
// 地址：0x80042824
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80042824(undefined1 param_1)

{
  int iVar1;
  code *pcVar2;

  if ((bRam802051dd & 4) != 0) {
    cRam80206ea5 = cRam802051df * cRam802051de;
    if (bRam80206ea6 < 2) {
      if (bRam80206ea6 == 1) {
        (*pcRam802001c8)(param_1);
        if ((bRam80206dad & 0x10) != 0) {
          return;
        }
        FUN_8004af88(param_1,cRam80206ea5);
        pcVar2 = pcRam802001d0;
      }
      else {
        iVar1 = FUN_800426d4();
        if (iVar1 == 0) {
          return;
        }
        (*pcRam802001bc)(param_1);
        pcVar2 = pcRam802001c4;
      }
      (*pcVar2)(param_1);
    }
    else {
      iVar1 = FUN_800426d4();
      if (iVar1 != 0) {
        (*pcRam802001bc)(param_1);
        (*pcRam802001c4)(param_1);
      }
      (*pcRam802001d0)(param_1);
      FUN_8004af88(param_1,bRam80206ea6);
    }
  }
  return;
}
