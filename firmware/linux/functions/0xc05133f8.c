// 功能：按会话 ID 查找并获取会话：在会话列表锁下遍历链表，匹配 sid（偏移 0x80）后加锁该会话引用并返回，未找到返回 NULL。
// 名称：crypto_get_session_by_sid
// 地址：0xc05133f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int crypto_get_session_by_sid(int *param_1,int param_2)

{
  int *piVar1;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  mutex_lock(param_1 + 2);
  piVar1 = (int *)*param_1;
  do {
    if (param_1 == piVar1) {
      piVar1 = (int *)0x0;
LAB_c0513428:
      mutex_unlock(param_1 + 2);
      return (int)piVar1;
    }
    if (piVar1[0x20] == param_2) {
      mutex_lock(piVar1 + 2);
      goto LAB_c0513428;
    }
    piVar1 = (int *)*piVar1;
  } while( true );
}
