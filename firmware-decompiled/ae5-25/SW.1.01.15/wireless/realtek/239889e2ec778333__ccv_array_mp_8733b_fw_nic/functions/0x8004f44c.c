// 功能：功能未能确认。读取 0x80200744 的字，写入 s0+0x0 指向的半字，按 v0 是否为零选择路径，调用 0x80054f2c。
// 名称：FUN_8004f44c
// 地址：0x8004f44c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_8004f44c(undefined1 param_1,undefined2 param_2,uint param_3,uint param_4,ushort param_5,
                 ushort *param_6)

{
  ushort uVar1;
  uint uVar2;

  uVar1 = 0;
  while( true ) {
    *param_6 = uVar1;
    uVar2 = FUN_80054f2c(0x80207230,param_1,param_2,uRam802015e0);
    if (((uVar2 & param_3) == param_4) || (param_5 <= *param_6)) break;
    (*pcRam80200744)(10);
    uVar1 = *param_6 + 1;
  }
  return *param_6 < param_5;
}
