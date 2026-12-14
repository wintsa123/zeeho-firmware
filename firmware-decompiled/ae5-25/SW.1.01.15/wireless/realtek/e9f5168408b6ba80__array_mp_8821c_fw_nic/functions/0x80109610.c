// 功能：功能未能确认。读取 0x802044d2 的字节，比较 v0 与 4，调用 0x801015b4。
// 名称：FUN_80109610
// 地址：0x80109610
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80039610。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80109610(void)

{
  undefined4 uVar1;

  if ((((bRam802044d2 & 1) != 0) && (cRam802044d5 != '\x04')) && (cRam802044d6 != '\x02')) {
    if ((bRam802044d2 & 2) == 0) {
      FUN_8010c870();
      if (cRam802044d6 == '\b') {
        uVar1 = 0xc;
      }
      else {
        if (cRam802044d6 != '\0') {
          return;
        }
        uVar1 = 4;
      }
      (*pcRam80207428)(uVar1,0,0);
    }
    else {
      FUN_801015b4();
    }
  }
  return;
}
