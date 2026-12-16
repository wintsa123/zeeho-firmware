// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80109e34，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_80109ee8
// 地址：0x80109ee8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80039ee8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
bool FUN_80109ee8(undefined1 param_1,undefined2 param_2,uint param_3,uint param_4,ushort param_5,
                 ushort *param_6)

{
  ushort uVar1;
  uint uVar2;

  uVar1 = 0;
  while( true ) {
    *param_6 = uVar1;
    uVar2 = FUN_80109e34(param_1,param_2,uRam8003e4d4);
    if (((uVar2 & param_3) == param_4) || (param_5 <= *param_6)) break;
    (*pcRam802074dc)(10);
    uVar1 = *param_6 + 1;
  }
  return *param_6 < param_5;
}
