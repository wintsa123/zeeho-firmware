// 功能：增加 io_context 引用计数，供后续请求绑定使用；计数发生下溢时触发内核 BUG 检查。
// 名称：get_io_context
// 地址：0xc051e234
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_io_context(int *param_1)

{
  code *pcVar1;
  bool bVar2;

  if (*param_1 < 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc051e252);
    (*pcVar1)();
  }
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    bVar2 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar2);
  *param_1 = *param_1 + 1;
  return;
}
