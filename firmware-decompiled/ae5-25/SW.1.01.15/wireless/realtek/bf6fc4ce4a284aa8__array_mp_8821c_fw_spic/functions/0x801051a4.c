// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80100ff4、FUN_80104fac、FUN_80104e04，根据条件分支处理。
// 名称：FUN_801051a4
// 地址：0x801051a4
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800351a4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801051a4(void)

{
  ushort uVar1;
  undefined2 extraout_var;
  byte abStack_210 [516];

  FUN_80100ff4(0x8020829c,uRam8020889e);
  FUN_80104fac();
  uVar1 = FUN_80104e04((uint)bRam8020889c,abStack_210);
  if (CONCAT22(extraout_var,uVar1) != 0) {
    FUN_80100ff4(abStack_210,CONCAT22(extraout_var,uVar1));
    if (cRam802088a1 == '\x01') {
      FUN_80104fac();
      cRam802088a1 = '\0';
    }
    else {
      uRam802088a2 = 1;
    }
  }
  return;
}
