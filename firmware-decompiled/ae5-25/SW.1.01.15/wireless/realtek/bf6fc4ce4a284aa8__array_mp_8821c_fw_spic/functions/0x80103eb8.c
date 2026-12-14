// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80033eb8、0xff00、0x1000。
// 名称：FUN_80103eb8
// 地址：0x80103eb8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033eb8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80103eb8(uint param_1,int param_2,int param_3)

{
  int iVar1;

  if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
    iVar1 = iRam80037228;
  }
  else {
    iVar1 = iRam8003722c;
  }
  *(undefined4 *)((param_1 & 0xffff) + iVar1) = 0;
  if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
    iVar1 = iRam80037228;
  }
  else {
    iVar1 = iRam8003722c;
  }
  *(uint *)((param_1 & 0xffff) + iVar1) =
       param_3 << 5 & uRam800373d8 | param_2 << 0x19 | uRam800373dc;
  return;
}
