// 功能：读信号量获取快路径(down_read)：原子给读计数加1，结果>=1(无写者持有或等待)成功直接返回；结果为负(写锁占用/等待)则调用 rwsem_down_read_failed 慢路径排队等待。
// 名称：down_read
// 地址：0xc06cdef0
// 组件：Linux
// 反编译器：Ghidra 12.2

void down_read(int *param_1)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + 1;
  if (iVar2 + 1 < 1) {
    rwsem_down_read_failed();
    return;
  }
  return;
}
