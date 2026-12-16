// 功能：从命令码减去 0x40，经 15 项跳表分派速率、测量和误包率请求，传递第二参数指向的配置。
// 名称：FUN_80036e7c
// 地址：0x80036e7c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80106e7c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80036e7c(char param_1,undefined4 param_2)

{
  switch(param_1 + -0x40) {
  case '\0':
    FUN_80036c08(param_2);
    break;
  case '\x02':
    FUN_80036afc(param_2);
    break;
  case '\x03':
    FUN_8003615c(param_2);
    break;
  case '\a':
    FUN_80036978(param_2);
    break;
  case '\b':
    FUN_80036510(param_2);
    break;
  case '\t':
    FUN_80036bb4(param_2);
    break;
  case '\f':
    FUN_80036314(param_2);
    break;
  case '\r':
    FUN_80036f74(param_2);
    break;
  case '\x0e':
    FUN_8003673c(param_2);
  }
  return;
}
