// 功能：功能未能确认。读取 0x802051ce 的字节，比较 v0 与 4，调用 0x8004fba4。
// 名称：FUN_8004fc70
// 地址：0x8004fc70
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004fc70(void)

{
  undefined4 uVar1;

  if ((((bRam802051ce & 1) != 0) && (cRam80206bbd != '\x04')) && (cRam80206bbe != '\x02')) {
    if ((bRam802051ce & 2) == 0) {
      (*pcRam80200450)();
      uVar1 = 0xc;
      if (cRam80206bbe != '\b') {
        if (cRam80206bbe != '\0') {
          return;
        }
        uVar1 = 4;
      }
      FUN_80043ac0(uVar1,0,0);
    }
    else {
      FUN_8004fba4();
    }
  }
  return;
}
