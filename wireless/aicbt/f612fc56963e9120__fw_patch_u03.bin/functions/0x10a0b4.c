// 功能：检查索引必须为 7，事件小于 2 时执行接收完成路径，事件 4 时撤销调度，其他值交给诊断回调。
// 名称：FUN_0010a0b4
// 地址：0x10a0b4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010a0b4(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;

  if (param_2 != 7) {
    (**(code **)(_DAT_0010a104 + 0x6c))(param_2,param_3,0,0);
  }
  if (param_3 < 2) {
    FUN_0010a058();
  }
  else if (param_3 == 4) {
    iVar1 = *_DAT_0010a108;
    func_0x000d68b0(iVar1,1);
    *(undefined1 *)(iVar1 + 0x3a) = 0;
    (*_DAT_0010a10c)(iVar1);
  }
  else {
    (**(code **)(_DAT_0010a104 + 0x6c))(param_2,param_3,0,0);
  }
  return;
}
