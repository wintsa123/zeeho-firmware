// 功能：依据方向在两个区域间转交 0xbc 字节，经另一回调确认，再相应向前或向后调整位置。
// 名称：FUN_8004109c
// 地址：0x8004109c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004109c(char param_1)

{
  if (param_1 == '\0') {
    uRam80206eae = uRam80206eae - 0xbc;
    (*pcRam80200230)(0,(uint)uRam80206eae + iRam802013f0,uRam802013f4,0xbc,0,0);
    (*pcRam80200234)(0,0);
  }
  else {
    (*pcRam80200230)(0,uRam802013f4,(uint)uRam80206eae + iRam802013f0,0xbc,0,0);
    (*pcRam80200234)(0,0);
    uRam80206eae = uRam80206eae + 0xbc;
  }
  return;
}
