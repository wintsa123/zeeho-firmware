// 功能：功能未能确认。读取 0x800371f8 的字，写入 v1+0x0 指向的字，比较 s0 与 1001，经 0x802074dc 回调。
// 名称：FUN_80104d50
// 地址：0x80104d50
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034d50。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80104d50(void)

{
  short sVar1;

  *puRam800371f8 = 0x80034d51;
  sVar1 = 0;
  while ((((*pcRam80037478 != '\0' || (*pcRam8003747c != '\0')) || (*pcRam80037480 != '\0')) ||
         (*pcRam80037484 != '\0'))) {
    if (sVar1 == 0x3e9) {
      *puRam80037268 = *puRam80037268 | 0x20;
      return 0;
    }
    sVar1 = sVar1 + 1;
    (*pcRam802074dc)(0x32);
  }
  return 1;
}
