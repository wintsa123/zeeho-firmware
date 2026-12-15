// 功能：为 NAND 芯片设置默认回调：根据总线宽度和选项补齐 waitfunc、select_chip、cmdfunc、read/write 等函数指针并初始化等待队列。
// 名称：nand_set_defaults
// 地址：0xc05adcbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_set_defaults(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x290) == 0) {
    *(undefined4 *)(param_1 + 0x290) = 0x14;
  }
  if (*(int *)(param_1 + 0x268) == 0) {
    *(undefined4 *)(param_1 + 0x268) = 0xc05b01c1;
    iVar1 = *(int *)(param_1 + 0x26c);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x26c);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x26c) = 0xc05afe11;
    iVar1 = *(int *)(param_1 + 0x254);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x254);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x254) = 0xc05b039d;
    iVar1 = *(int *)(param_1 + 0x280);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x280);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x280) = 0xc05aee3d;
    iVar1 = *(int *)(param_1 + 0x284);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x284);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x284) = 0xc05aee95;
  }
  uVar2 = 0xc05ad205;
  if (*(int *)(param_1 + 0x240) == 0 || *(int *)(param_1 + 0x240) == -0x3fa52dfb) {
    if (param_2 != 0) {
      uVar2 = 0xc05ad215;
    }
    *(undefined4 *)(param_1 + 0x240) = uVar2;
  }
  if (*(int *)(param_1 + 0x244) == 0) {
    *(undefined4 *)(param_1 + 0x244) = 0xc05ad225;
  }
  if (*(int *)(param_1 + 600) == 0) {
    *(undefined4 *)(param_1 + 600) = 0xc05adb89;
  }
  if (*(int *)(param_1 + 0x25c) == 0) {
    *(undefined4 *)(param_1 + 0x25c) = 0xc05af195;
  }
  uVar2 = 0xc05adcb5;
  if (*(int *)(param_1 + 0x24c) == 0 || *(int *)(param_1 + 0x24c) == -0x3fa5234b) {
    if (param_2 != 0) {
      uVar2 = 0xc05adca9;
    }
    *(undefined4 *)(param_1 + 0x24c) = uVar2;
  }
  uVar2 = 0xc05ad235;
  if (*(int *)(param_1 + 0x248) == 0 || *(int *)(param_1 + 0x248) == -0x3fa52dcb) {
    if (param_2 != 0) {
      uVar2 = 0xc05ad251;
    }
    *(undefined4 *)(param_1 + 0x248) = uVar2;
  }
  if (*(int *)(param_1 + 0x250) == 0 || *(int *)(param_1 + 0x250) == -0x3fa5235f) {
    if (param_2 == 0) {
      uVar2 = 0xc05adca1;
    }
    else {
      uVar2 = 0xc05adc95;
    }
    *(undefined4 *)(param_1 + 0x250) = uVar2;
  }
  if (*(int *)(param_1 + 0x274) == 0) {
    *(undefined4 *)(param_1 + 0x274) = 0xc05b264d;
    iVar1 = *(int *)(param_1 + 0x4f4);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x4f4);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x55c) = 0;
    *(int *)(param_1 + 0x4f4) = param_1 + 0x55c;
    __init_waitqueue_head(param_1 + 0x560,"&nfc->wq",&DAT_c0849c48);
    return;
  }
  return;
}
