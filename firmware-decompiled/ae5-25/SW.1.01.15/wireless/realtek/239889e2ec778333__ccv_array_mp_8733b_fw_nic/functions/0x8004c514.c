// 功能：功能未能确认。读取 0x80201d24 的字，写入 v1+0x0 指向的字节，按 v0 是否为零选择路径，调用 0x8004c4a4。
// 名称：FUN_8004c514
// 地址：0x8004c514
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004c514(byte *param_1)

{
  undefined4 uVar1;

  if ((*param_1 & 1) != 0) {
    *(byte *)((uint)(*param_1 >> 1) * 0x28 + iRam80201d24) = param_1[1];
    *(byte *)((uint)(*param_1 >> 1) * 0x28 + iRam80201d28) = param_1[2];
    *(byte *)((uint)(*param_1 >> 1) * 0x28 + iRam80201d2c) = param_1[3];
    *(byte *)((uint)(*param_1 >> 1) * 0x28 + iRam80201d30) = param_1[4];
    *(byte *)((uint)(*param_1 >> 1) * 0x28 + iRam80201d34) = param_1[5];
    *(byte *)((uint)(*param_1 >> 1) * 0x28 + iRam80201d38) = param_1[6];
    *puRam80201d3c = *puRam80201d3c | 0x8000;
  }
  uVar1 = FUN_8004c4a4(param_1 + 1,6);
  FUN_8004c46c(uVar1,*param_1 >> 1,*param_1 & 1);
  return;
}
