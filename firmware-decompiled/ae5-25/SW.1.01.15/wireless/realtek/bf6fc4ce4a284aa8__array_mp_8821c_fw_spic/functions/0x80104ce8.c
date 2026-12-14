// 功能：功能未能确认。读取 0x802074dc 的字，写入 s0+0x0 指向的半字，按 v0 是否为零选择路径，调用 0x80104c34。
// 名称：FUN_80104ce8
// 地址：0x80104ce8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034ce8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
bool FUN_80104ce8(undefined1 param_1,undefined2 param_2,uint param_3,uint param_4,ushort param_5,
                 ushort *param_6)

{
  ushort uVar1;
  uint uVar2;

  uVar1 = 0;
  while( true ) {
    *param_6 = uVar1;
    uVar2 = FUN_80104c34(param_1,param_2,uRam8003731c);
    if (((uVar2 & param_3) == param_4) || (param_5 <= *param_6)) break;
    (*pcRam802074dc)(10);
    uVar1 = *param_6 + 1;
  }
  return *param_6 < param_5;
}
