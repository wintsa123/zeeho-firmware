// 功能：__fdget_pos：取得 fd 对应文件并尝试加文件位置锁：__fget_light 获得 file（可能仅 RCU 引用），若 file 可共享且需 f_pos_lock 则加锁并返回带标志的引用。
// 名称：__fdget_pos
// 地址：0xc04a49e8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __fdget_pos(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = __fget_light(param_1,0x4000);
  uVar2 = uVar1 & 0xfffffffc;
  if (((uVar2 == 0) || (-1 < *(int *)(uVar2 + 0x20) << 0x10)) || (*(int *)(uVar2 + 0x18) < 2)) {
    return uVar1;
  }
  mutex_lock(uVar2 + 0x24);
  return uVar1 | 2;
}
