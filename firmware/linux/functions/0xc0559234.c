// 功能：pty 写数据：若 pty 未停止且长度为正，把用户数据插入对端 flip buffer（固定 flag 0），插入成功则 push 唤醒对端
// 名称：pty_write
// 地址：0xc0559234
// 组件：Linux
// 反编译器：Ghidra 12.2

int pty_write(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if ((*(byte *)(param_1 + 0x124) & 1) == 0) {
    if (0 < param_3) {
      iVar2 = *(int *)(param_1 + 0x138);
      disableIRQinterrupts();
      iVar1 = tty_insert_flip_string_fixed_flag(*(undefined4 *)(iVar2 + 400));
      if (iVar1 != 0) {
        tty_flip_buffer_push(*(undefined4 *)(iVar2 + 400));
      }
      return iVar1;
    }
  }
  else {
    param_3 = 0;
  }
  return param_3;
}
