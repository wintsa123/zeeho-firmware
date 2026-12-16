// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80109e80、FUN_80034e3c，读写参数对象字段。
// 名称：FUN_80035108
// 地址：0x80035108
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80105108。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80035108(int param_1,uint *param_2)

{
  undefined4 uVar1;

  uVar1 = uRam8003e4d4;
  FUN_80109e80(0,0xef,uRam8003e4d4,0);
  FUN_80109e80(0,0xee,uVar1,0);
  FUN_80034e3c(0,0xdf,*param_2 & 0xffffffef);
  FUN_80034e3c(0,0xde,param_2[1] & 0xffffffef);
  FUN_80109e80(0,*(undefined1 *)(param_1 + 2),uVar1,param_2[2]);
  FUN_80109e80(0,*(undefined1 *)(param_1 + 3),uVar1,param_2[3]);
  FUN_80109e80(0,1,uVar1,param_2[4] & 0xfffffffe);
  return;
}
