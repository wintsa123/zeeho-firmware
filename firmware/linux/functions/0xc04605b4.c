// 功能：将调用转交给 mutex_unlock。
// 名称：jump_label_unlock
// 地址：0xc04605b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void jump_label_unlock(void)

{
  mutex_unlock(&DAT_c0818740);
  return;
}
