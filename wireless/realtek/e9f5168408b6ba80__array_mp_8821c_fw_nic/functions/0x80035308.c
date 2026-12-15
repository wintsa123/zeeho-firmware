// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80109e80、FUN_80109e34，根据条件分支处理，包含循环遍历。
// 名称：FUN_80035308
// 地址：0x80035308
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80105308。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80035308(undefined1 param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iStack_18;

  FUN_80109e80(param_1,param_2);
  iStack_18 = 0;
  do {
    iVar1 = FUN_80109e34(param_1,param_2,param_3);
    if (iVar1 == param_4) {
      return;
    }
    (*pcRam802074dc)(10);
    FUN_80109e80(param_1,param_2,param_3,param_4);
    iStack_18 = iStack_18 + 1;
  } while (iStack_18 != 1000);
  return;
}
