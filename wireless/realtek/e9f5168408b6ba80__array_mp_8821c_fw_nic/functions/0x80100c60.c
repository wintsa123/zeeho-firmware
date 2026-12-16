// 功能：在固定指针记录入口标记，检查 0x802001dc 等多个事件字，按置位项分别调用本地处理例程或回调。
// 名称：FUN_80100c60
// 地址：0x80100c60
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80030c60。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80100c60(void)

{
  *puRam8003e2b0 = 0x80030c61;
  FUN_80108ce4();
  if (uRam802001dc != 0) {
    if ((uRam802001dc & 8) != 0) {
      FUN_80108fd8(0);
    }
    if ((uRam802001dc & 2) != 0) {
      FUN_80108dd8();
    }
    if ((uRam802001dc & 0x10) != 0) {
      FUN_80109b0c();
    }
    if ((uRam802001dc & 0x20) != 0) {
      FUN_80109afc();
    }
    if ((uRam802001dc & 0x40) != 0) {
      FUN_80108dec();
    }
    if ((uRam802001dc & 0x80) != 0) {
      (*pcRam80207270)();
    }
    if ((uRam802001dc & 0x100) != 0) {
      FUN_80109aec();
    }
    if ((uRam802001dc & 0x200) != 0) {
      FUN_80109adc();
    }
    if ((uRam8003e8c8 & uRam802001dc) != 0) {
      if ((uRam8003e3e4 & uRam802001dc) == 0) {
        FUN_80108f60(0);
      }
      else {
        FUN_80109348(0);
      }
    }
  }
  if (uRam802001e0 != 0) {
    if ((uRam8003e8c0 & uRam802001e0) != 0) {
      FUN_801091d4(0);
    }
    if ((uRam8003e370 & uRam802001e0) != 0) {
      FUN_801091d4(1);
    }
    if ((uRam8003e890 & uRam802001e0) != 0) {
      FUN_801091d4(2);
    }
    if ((uRam8003e3e4 & uRam802001e0) != 0) {
      FUN_801091d4(3);
    }
    if ((uRam8003e43c & uRam802001e0) != 0) {
      FUN_801091d4(4);
    }
    if ((uRam8003e354 & uRam802001e0) != 0) {
      FUN_80108f64(0);
    }
    if ((uRam8003e358 & uRam802001e0) != 0) {
      FUN_801090a4(0);
    }
    if ((uRam8003e35c & uRam802001e0) != 0) {
      FUN_80109150(0);
    }
    if ((uRam8003e42c & uRam802001e0) != 0) {
      FUN_80109044(0);
    }
    if ((uRam8003e350 & uRam802001e0) != 0) {
      FUN_80109ab0();
    }
  }
  if (uRam802001e4 != 0) {
    if ((uRam802001e4 & 1) != 0) {
      FUN_80109c8c(0);
    }
    if ((uRam802001e4 & 2) != 0) {
      FUN_80109b50(0x10);
    }
    if ((uRam802001e4 & 4) != 0) {
      FUN_80109b50(0x20);
    }
    if ((uRam802001e4 & 8) != 0) {
      FUN_80109b50(0x30);
    }
    if ((uRam802001e4 & 0x10) != 0) {
      FUN_80109b50(0x40);
    }
    if ((uRam802001e4 & 0x20) != 0) {
      FUN_80109b50(0x50);
    }
    if ((uRam802001e4 & 0x40) != 0) {
      FUN_80109b50(0x60);
    }
    if ((uRam802001e4 & 0x80) != 0) {
      FUN_80109b50(0x70);
    }
    if ((uRam802001e4 & 0x100) != 0) {
      FUN_80109c8c(1);
    }
    if ((uRam802001e4 & 0x200) != 0) {
      FUN_80109c8c(2);
    }
    if ((uRam802001e4 & 0x400) != 0) {
      FUN_80109c8c(3);
    }
    if ((uRam802001e4 & 0x800) != 0) {
      FUN_80109c8c(4);
    }
  }
  if (uRam802001e8 != 0) {
    if ((uRam802001e8 & 1) != 0) {
      FUN_80109a50(0);
    }
    if ((uRam802001e8 & 2) != 0) {
      FUN_80109a2c(0x10);
    }
    if ((uRam802001e8 & 4) != 0) {
      FUN_80109a2c(0x20);
    }
    if ((uRam802001e8 & 8) != 0) {
      FUN_80109a2c(0x30);
    }
    if ((uRam802001e8 & 0x10) != 0) {
      FUN_80109a2c(0x40);
    }
    if ((uRam802001e8 & 0x20) != 0) {
      FUN_80109a2c(0x50);
    }
    if ((uRam802001e8 & 0x40) != 0) {
      FUN_80109a2c(0x60);
    }
    if ((uRam802001e8 & 0x80) != 0) {
      FUN_80109a2c(0x70);
    }
    if ((uRam802001e8 & 0x100) != 0) {
      FUN_80109a50(1);
    }
    if ((uRam802001e8 & 0x200) != 0) {
      FUN_80109a50(2);
    }
    if ((uRam802001e8 & 0x400) != 0) {
      FUN_80109a50(3);
    }
    if ((uRam802001e8 & 0x800) != 0) {
      FUN_80109a50(4);
    }
    if ((uRam802001e8 & 0x8000) != 0) {
      FUN_80101db0(0);
    }
    if ((uRam8003e30c & uRam802001e8) != 0) {
      FUN_80101db0(1);
    }
    if ((uRam8003e310 & uRam802001e8) != 0) {
      FUN_80101db0(2);
    }
    if ((uRam8003e318 & uRam802001e8) != 0) {
      FUN_80101db0(3);
    }
    if ((int)uRam802001e8 < 0) {
      FUN_80101db0(4);
    }
  }
  if (uRam802001ec != 0) {
    if ((uRam802001ec & 1) != 0) {
      FUN_80108f64(1);
    }
    if ((uRam802001ec & 2) != 0) {
      FUN_801090a4(1);
    }
    if ((uRam802001ec & 4) != 0) {
      FUN_80109150(1);
    }
    if ((uRam802001ec & 8) != 0) {
      FUN_80109044(1);
    }
    if ((uRam802001ec & 0x10) != 0) {
      FUN_80108f64(2);
    }
    if ((uRam802001ec & 0x20) != 0) {
      FUN_801090a4(2);
    }
    if ((uRam802001ec & 0x40) != 0) {
      FUN_80109150(2);
    }
    if ((uRam802001ec & 0x80) != 0) {
      FUN_80109044(2);
    }
    if ((uRam802001ec & 0x100) != 0) {
      FUN_80108f64(3);
    }
    if ((uRam802001ec & 0x200) != 0) {
      FUN_801090a4(3);
    }
    if ((uRam802001ec & 0x400) != 0) {
      FUN_80109150(3);
    }
    if ((uRam802001ec & 0x800) != 0) {
      FUN_80109044(3);
    }
    if ((uRam802001ec & 0x1000) != 0) {
      FUN_80108f64(4);
    }
    if ((uRam802001ec & 0x2000) != 0) {
      FUN_801090a4(4);
    }
    if ((uRam802001ec & 0x4000) != 0) {
      FUN_80109150(4);
    }
    if ((uRam802001ec & 0x8000) != 0) {
      FUN_80109044(4);
    }
    if ((uRam8003e350 & uRam802001ec) != 0) {
      FUN_80108fd8(1);
    }
    if ((uRam8003e354 & uRam802001ec) != 0) {
      FUN_80108fd8(2);
    }
    if ((uRam8003e358 & uRam802001ec) != 0) {
      FUN_80108fd8(3);
    }
    if ((uRam8003e35c & uRam802001ec) != 0) {
      FUN_80108fd8(4);
    }
  }
  *puRam8003e2b0 = 0x80030c62;
  return;
}
