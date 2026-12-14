// 功能：功能未能确认。读取 0x8020755c 的字，调用 0x80037c00。
// 名称：FUN_800390ac
// 地址：0x800390ac
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801090ac。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800390ac(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 uVar1;

  uVar1 = (*pcRam8020755c)(param_1,param_2,param_3);
  FUN_80037c00(param_1,uVar1,0,param_3);
  return;
}
