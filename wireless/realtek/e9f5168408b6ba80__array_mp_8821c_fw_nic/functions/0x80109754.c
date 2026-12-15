// 功能：按 0x802044d2 的低两位及阶段字段选择通知路径，必要时把 0x802044d6 的值 12 或 4 映射为事件 8 或 0。
// 名称：FUN_80109754
// 地址：0x80109754
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80039754。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80109754(void)

{
  undefined4 uVar1;

  if ((((bRam802044d2 & 1) != 0) && (cRam802044d5 != '\x04')) && (cRam802044d6 != '\x02')) {
    if ((bRam802044d2 & 2) == 0) {
      (*pcRam80207278)(0xff,0xff,0xff);
      FUN_801012d8();
      if (cRam802044d6 == '\f') {
        uVar1 = 8;
      }
      else {
        if (cRam802044d6 != '\x04') {
          return;
        }
        uVar1 = 0;
      }
      (*pcRam80207428)(uVar1,0,0);
    }
    else {
      FUN_801015b4();
    }
  }
  return;
}
