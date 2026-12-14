// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80109e80、FUN_80109e34，根据条件分支处理，包含循环遍历。
// 名称：FUN_80034c04
// 地址：0x80034c04
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80104c04。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80034c04(undefined1 param_1)

{
  int iVar1;
  short sVar2;

  sVar2 = 0;
  do {
    FUN_80109e80(param_1,0xef,uRam8003e4d4,0);
    FUN_80109e80(param_1,8,uRam8003e4d4,0);
    iVar1 = FUN_80109e34(param_1,8,uRam8003e4d4);
    if (iVar1 == 0) {
      return;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 != 30000);
  return;
}
