// 功能：提交一次对称加密或 AEAD 加密请求：根据会话类型填充底层异步请求的源/目的/长度/IV/完成回调，遇到 -EINPROGRESS 或 -EBUSY 时等待完成并返回最终状态，失败时打印日志。
// 名称：cryptodev_cipher_encrypt
// 地址：0xc0514a00
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cryptodev_cipher_encrypt(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_18;
  int iStack_14;

  *(undefined4 *)(param_1 + 0x28) = 0;
  if (*(int *)(param_1 + 8) == 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x1c);
    puVar1[2] = param_2;
    puVar1[3] = param_3;
    *puVar1 = param_4;
    puVar1[1] = param_1 + 0x38;
    iStack_14 = (**(code **)(*(int *)(*(int *)(param_1 + 0x1c) + 0x20) + -0x3c))();
  }
  else {
    iVar2 = *(int *)(param_1 + 0x24);
    *(undefined4 *)(iVar2 + 0x24) = param_2;
    *(undefined4 *)(iVar2 + 0x28) = param_3;
    *(undefined4 *)(iVar2 + 0x1c) = param_4;
    *(int *)(iVar2 + 0x20) = param_1 + 0x38;
    iStack_14 = (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x10) + 0x20) + -0x38))();
  }
  if ((iStack_14 == -0x10) || ((iStack_14 != 0 && (iStack_14 == -0x73)))) {
    wait_for_completion(param_1 + 0x28);
    iStack_14 = *(int *)(param_1 + 0x34);
    if ((iStack_14 != 0) && (-1 < _DAT_c0847ac0)) {
      iVar2 = *(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc);
      uStack_18 = 0x127;
      printk(&DAT_c075f660,iVar2 + 0x30c,*(undefined4 *)(iVar2 + 0x1e8),"waitfor");
      iStack_14 = *(int *)(param_1 + 0x34);
    }
  }
  return iStack_14;
}
