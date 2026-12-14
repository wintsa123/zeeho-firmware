// 功能：功能未能确认。读取 0x8003e4d4 的字，写入 v1+0x18 指向的半字，按 v0 是否为零选择路径，调用 0x80109e80。
// 名称：FUN_80034a24
// 地址：0x80034a24
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80104a24。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80034a24(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined2 auStack_10 [4];

  auStack_10[0] = 0;
  FUN_80109e80(0,0,uRam8003e4d4,uRam8003e350);
  (*pcRam802074d0)(0x8f8,uRam8003e514,0);
  (*pcRam802074d0)(0x8fc,0xffffffff,0);
  (*pcRam802074d0)(0x198c,7,7);
  (*pcRam802074b4)(4000,8,0,3000,auStack_10);
  (*pcRam802074d0)(0x808,0xff,0);
  (*pcRam802074d0)(0xa04,uRam8003e518,0);
  pbVar2 = pbRam8003e51c;
  bVar1 = *pbRam8003e51c;
  *pbRam8003e51c = bVar1 & 0xfe;
  *pbVar2 = bVar1;
  if ((*pbRam8003e520 & 1) != 0) {
    *puRam8003e524 = uRam8003e528;
  }
  return;
}
