// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f3a0、FUN_ram_02d7f408、FUN_ram_02e6869e，使用字符串 "Decode Error!!!!"，并访问全局量 LAB_ram_02de9850，根据条件分支处理。
// 名称：FUN_ram_02de97e8
// 地址：0x2de97e8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de97e8(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int local_28;
  undefined1 auStack_24 [4];

  if (*(int *)(param_1 + 0xa74) == 0) {
    if (*(int *)(param_1 + 0xa78) == 0) {
      FUN_ram_02d7f3a0(*(undefined4 *)(param_1 + 0x104),&local_28,auStack_24);
      if (local_28 - 1U < 2) {
        *param_4 = 2;
        FUN_ram_02d7f408(*(undefined4 *)(param_1 + 0x104));
        return 0;
      }
      return 0;
    }
    *(undefined4 *)(param_1 + 0xa78) = 0;
    FUN_ram_02e6869e("Decode Error!!!!  ");
    if (param_3 != 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x434) != 0) {
      FUN_ram_02e6869e("Discard and Jump to Next I Frame!!!\n");
      uVar1 = 2;
      goto LAB_ram_02de9850;
    }
    FUN_ram_02e6869e("No idx table , Just Abort playback!!!\n");
  }
  else {
    *(undefined4 *)(param_1 + 0xa74) = 0;
    FUN_ram_02e6869e("File Error , Abort Playback!!!\n");
    if (param_3 != 0) {
      return 0;
    }
  }
  uVar1 = 3;
LAB_ram_02de9850:
  *param_4 = uVar1;
  return 0;
}
