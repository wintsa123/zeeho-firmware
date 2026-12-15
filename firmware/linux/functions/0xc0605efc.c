// 功能：将调用转交给 scnprintf。
// 名称：modalias_show
// 地址：0xc0605efc
// 组件：Linux
// 反编译器：Ghidra 12.2

void modalias_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  scnprintf(param_3,0x1000,"hid:b%04Xg%04Xv%08Xp%08X\n",*(undefined2 *)(param_1 + -0xc68),
            *(undefined2 *)(param_1 + -0xc66),*(undefined4 *)(param_1 + -0xc64),
            *(undefined4 *)(param_1 + -0xc60));
  return;
}
