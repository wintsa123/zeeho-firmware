// 功能：功能未能确认。读取 0x8003e498 的字，按 v0 是否为零选择路径，调用 0x80109e34。
// 名称：FUN_80035de4
// 地址：0x80035de4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80105de4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80035de4(undefined1 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  (*pcRam802074d0)(0x1b00,0xffffffff,uRam8003e498);
  (*pcRam802074d0)(0x1bb8,0xffffffff,0);
  uVar1 = uRam8003e4d4;
  if (cRam80208360 == '\0') {
    uVar2 = FUN_80109e34(0,1,uRam8003e4d4);
    uVar3 = 5;
  }
  else {
    uVar2 = FUN_80109e34(0,1,uRam8003e4d4);
    uVar3 = 0x25;
  }
  FUN_80109e80(0,1,uVar1,uVar3 | uVar2 & 0xffffffd2);
  FUN_80035bec(param_1);
  return;
}
