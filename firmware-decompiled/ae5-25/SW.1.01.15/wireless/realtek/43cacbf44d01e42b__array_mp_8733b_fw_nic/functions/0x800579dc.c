// 功能：功能未能确认。读取 0x80202d43 的字节，写入 s0+0x54 指向的字，按 v0 是否为零选择路径，经 0x80200178 回调。
// 名称：FUN_800579dc
// 地址：0x800579dc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_800579dc(byte *param_1)

{
  undefined4 uVar1;

  if (*param_1 >> 1 == bRam80202d43) {
    (*pcRam80200178)(uRam80202d40 + 0x80207e40,param_1 + 2,param_1[1]);
    uRam80202d40 = param_1[1] + uRam80202d40;
    bRam80202d43 = bRam80202d43 + 1;
    uVar1 = 0;
  }
  else {
    iRam80202d38 = iRam80202d38 + 1;
    uVar1 = 3;
  }
  return uVar1;
}
