// 功能：只读/只写访问违规报告：打印调用信息后触发 udf 异常终止
// 名称：__readwrite_bug
// 地址：0xc0411b7a
// 组件：Linux
// 反编译器：Ghidra 12.2

void __readwrite_bug(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;

  printk(&DAT_c0748b54,param_1,param_3,param_4,param_4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0411b8a);
  (*pcVar1)();
}
