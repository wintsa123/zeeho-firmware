// 功能：算法测试内核线程入口：调用 crypto_alg_tested 上报测试结果，释放参数内存并结束模块引用后退出线程。
// 名称：cryptomgr_test
// 地址：0xc0509b9c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cryptomgr_test(undefined4 param_1)

{
  crypto_alg_tested(param_1,0);
  kfree(param_1);
  __module_put_and_exit(0);
  return 0;
}
