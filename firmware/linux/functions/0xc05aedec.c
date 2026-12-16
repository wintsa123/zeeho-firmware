// 功能：原始读页回调：直接读取主区数据与全部 OOB 到缓冲，不做 ECC 校验。
// 名称：nand_read_page_raw
// 地址：0xc05aedec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nand_read_page_raw(int param_1,int param_2,undefined4 param_3,int param_4)

{
  (**(code **)(param_2 + 0x250))(param_1,param_3,*(undefined4 *)(param_1 + 0x14));
  if (param_4 != 0) {
    (**(code **)(param_2 + 0x250))
              (param_1,*(undefined4 *)(param_2 + 0x4f0),*(undefined4 *)(param_1 + 0x1c));
  }
  return 0;
}
