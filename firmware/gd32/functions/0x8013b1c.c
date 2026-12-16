// 功能：临界区内按标识查诊断记录，类型相符时输出偏移 11 的状态字节，返回码区分未就绪、未找到及类型不符。
// 名称：FUN_08013b1c
// 地址：0x8013b1c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_08013b1c(undefined4 param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  undefined1 uVar2;
  int *local_1c [2];

  FUN_0803d674();
  if (DAT_20000738 == '\x02') {
    iVar1 = FUN_08013140(param_1,local_1c);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
      if (*(byte *)(*(int *)(*local_1c[0] + 4) + 1) == param_2) {
        *param_3 = *(undefined1 *)((int)local_1c[0] + 0xb);
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 4;
  }
  FUN_0803d6b8();
  return uVar2;
}
