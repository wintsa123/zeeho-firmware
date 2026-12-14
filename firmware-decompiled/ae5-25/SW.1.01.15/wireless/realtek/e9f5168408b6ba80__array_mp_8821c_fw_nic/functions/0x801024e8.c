// 功能：功能未能确认。向 0x80204552 写入半字，向 0x80204542 写入字节，比较 v1 与 16。
// 名称：FUN_801024e8
// 地址：0x801024e8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800324e8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801024e8(char param_1,char param_2,byte param_3)

{
  if ((uRam80207ce8 & uRam8003e330) != uRam8003e330) {
    if ((bRam80204542 & 0x20) == 0) {
      if ((uRam80207ce8 & 1) == 0) {
        if ((bRam80204541 & 1) == 0) {
          bRam8020455b = 5;
          param_3 = param_3 + 5;
          bRam8020455a = 4;
        }
        else {
          bRam8020455b = cRam80204563 + 4;
          bRam8020455a = cRam80204563 + 3;
        }
        if (bRam8020455a < bRam80204559) {
          bRam8020454c = param_3 + (param_2 - bRam8020455a);
          bRam8020455e = bRam8020455b - bRam8020455a;
        }
        else {
          bRam8020455e = (param_1 + bRam8020455b) - param_2;
          bRam8020454c = param_3;
        }
        if (bRam8020455b + 10 < (uint)bRam8020455e) {
          bRam8020455e = (byte)(bRam8020455b + 10);
        }
        if (bRam8020455e + 0x23 < (uint)bRam8020454c) {
          bRam8020454c = (byte)(bRam8020455e + 0x23);
        }
        uRam80204552 = (ushort)bRam8020455e;
        if ((bRam8020453f & 0x18) == 0x10) {
          bRam8020454c = bRam802045a1 >> 5 & 3;
        }
      }
      if (*pbRam8003e334 != 0) {
        uRam80204552 = (ushort)*pbRam8003e334;
      }
      if (*pbRam8003e338 != uRam80204552) {
        *pbRam8003e338 = (byte)uRam80204552;
      }
      bRam80204542 = bRam80204542 & 0xbf;
    }
    else {
      bRam80204542 = bRam80204542 | 0x40;
    }
  }
  return;
}
