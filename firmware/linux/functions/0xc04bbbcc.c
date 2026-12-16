// 功能：通过 fd 取得 timerfd 的 file：__fdget 取文件，校验 f_op 为 timerfd_fops（&DAT_c06d3a78），成功则输出 file 指针与 fdget 标志位并返回 0；fd 不存在返回 -EBADF，类型不符时按需 fput 并返回 -EINVAL
// 名称：timerfd_fget
// 地址：0xc04bbbcc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 timerfd_fget(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar1 = __fdget();
  uVar3 = uVar1 & 0xfffffffc;
  if (uVar3 == 0) {
    return 0xfffffff7;
  }
  if (*(undefined **)(uVar3 + 0x14) == &DAT_c06d3a78) {
    *param_2 = uVar3;
    param_2[1] = uVar1 & 3;
    uVar2 = 0;
  }
  else {
    if ((int)(uVar1 << 0x1f) < 0) {
      fput(uVar3);
      return 0xffffffea;
    }
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
