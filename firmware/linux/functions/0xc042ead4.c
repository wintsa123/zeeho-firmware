// 功能：调用模块属性的 store 方法：从属性结构偏移 0xc 取出回调函数指针，传入缓冲区与长度执行写入并返回结果。
// 名称：module_attr_store
// 地址：0xc042ead4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 module_attr_store(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (*(code **)(param_2 + 0xc) == (code *)0x0) {
    return 0xfffffffb;
  }
                    /* WARNING: Could not recover jumptable at 0xc042eae4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_2 + 0xc))(param_2,param_1);
  return uVar1;
}
