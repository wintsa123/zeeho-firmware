// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80104540、FUN_80102394，根据条件分支处理。
// 名称：FUN_80104acc
// 地址：0x80104acc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034acc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80104acc(byte param_1,undefined1 param_2)

{
  if ((param_1 < 2) && ((*psRam8003e404 - *psRam8003e408 & 0xffU) == (ushort)bRam802044a7)) {
    if (cRam80204544 == '\x0e') {
      if (param_1 != 0) {
        return;
      }
      bRam80204542 = bRam80204542 & 0xfd;
      FUN_80104540(param_2);
      FUN_80102394(1,0xc);
    }
    else {
      if (cRam80204544 != '\x06') {
        return;
      }
      if (param_1 == 0) {
        return;
      }
      bRam80204542 = bRam80204542 & 0xfe;
      FUN_80104540(param_2,1);
      cRam80204544 = '\x04';
    }
    (*pcRam80207278)(0xff,0,0);
  }
  return;
}
