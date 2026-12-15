// 功能：检查对象及 +0x8f 的状态字节，保存当前时点，按异常路径输出 ERR，再以 +0x8e 索引调用延迟处理。
// 名称：FUN_00109c68
// 地址：0x109c68
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00109c68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_1 == 0) {
    (**(code **)(_DAT_00109cec + 0x68))(0,0,0,*(code **)(_DAT_00109cec + 0x68),param_4);
  }
  else {
    uVar2 = func_0x000ab848();
    cVar1 = *(char *)(param_1 + 0x8f);
    if (cVar1 != '\0') {
      uVar4 = *(undefined4 *)(param_1 + 4);
      uVar3 = func_0x000ab848();
      func_0x000841f0(_DAT_00109ce8,cVar1,uVar4,uVar3);
      if (*(char *)(param_1 + 0x8f) != '\0') {
        (**(code **)(_DAT_00109cec + 0x68))(0,0,0);
      }
    }
    *(uint *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + *(int *)(param_1 + 0x68) & 0xfffffff;
    *(short *)(param_1 + 0x7e) = *(short *)(param_1 + 0x7e) + 1;
    *(char *)(param_1 + 0x16) = *(char *)(param_1 + 0x16) + *(char *)(_DAT_00109ce4 + 0x2f);
    entry_001096ac(*(undefined1 *)(param_1 + 0x8e),uVar2,0);
  }
  return;
}
