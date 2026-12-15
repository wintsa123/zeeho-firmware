// 功能：显示工作队列的 nice 值：读取属性中的 nice 字段，持锁用 scnprintf 输出十进制文本。
// 名称：wq_nice_show
// 地址：0xc042b6b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 wq_nice_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + -8);
  iVar2 = iVar3 + 0x10;
  mutex_lock(iVar2);
  uVar1 = scnprintf(param_3,0x1000,&DAT_c0754b44,**(undefined4 **)(iVar3 + 0x50));
  mutex_unlock(iVar2);
  return uVar1;
}
