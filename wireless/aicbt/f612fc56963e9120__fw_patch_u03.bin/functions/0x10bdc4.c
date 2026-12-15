// 功能：创建并清零 16 字节测试上下文，按模式申请附加配置、统计缓冲及调度记录，安装回调后安排下一时点。
// 名称：FUN_0010bdc4
// 地址：0x10bdc4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010bdc4(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_0010e490 != 0) {
    (*_DAT_00161990)(0,0,0);
  }
  DAT_0010e490 = func_0x0008218c(0x10,0);
  if (DAT_0010e490 == 0) {
    (*_DAT_00161990)(0,0,0);
  }
  func_0x000800f0(DAT_0010e490,0,0x10);
  iVar1 = DAT_0010e490;
  if (param_1 == 0) {
    uVar2 = func_0x0008218c(0xe,0);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    if (*(int *)(DAT_0010e490 + 0xc) == 0) {
      (*_DAT_00161990)(0,0,0);
    }
    func_0x000800f0(*(undefined4 *)(DAT_0010e490 + 0xc),0,0xe);
    iVar1 = DAT_0010e490;
    *(undefined1 *)(DAT_0010e490 + 1) = 0;
    *(undefined1 *)(iVar1 + 3) = param_3;
  }
  else if (param_1 == 1) {
    uVar2 = func_0x0008218c(0x38,0);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    if (*(int *)(DAT_0010e490 + 0xc) == 0) {
      (*_DAT_00161990)(0,0,0);
    }
    func_0x000800f0(*(undefined4 *)(DAT_0010e490 + 0xc),0,0x38);
    iVar1 = DAT_0010e490;
    uVar2 = func_0x0008218c(0x28,0);
    *(undefined4 *)(iVar1 + 8) = uVar2;
    if (*(int *)(DAT_0010e490 + 8) == 0) {
      (*_DAT_00161990)(0,0,0);
    }
    func_0x000800f0(*(undefined4 *)(DAT_0010e490 + 8),0,0x28);
    func_0x000d8dd8(*(undefined4 *)(DAT_0010e490 + 0xc),param_2,0xe);
    iVar1 = DAT_0010e490;
    *(undefined1 *)(DAT_0010e490 + 1) = 1;
    *(undefined4 *)(iVar1 + 4) = 0x1900;
    *(undefined1 *)(iVar1 + 3) = param_3;
    DAT_0010e5bc = &LAB_00100160_1;
    DAT_0010e5b8 = param_4 + *(int *)(iVar1 + 4) & 0xfffffff;
    func_0x000d6f50();
  }
  else {
    (*_DAT_00161990)(0,0,0);
  }
  return;
}
