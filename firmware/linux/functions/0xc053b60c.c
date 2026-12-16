// 功能：不可达的占位分支：直接调用 software_udf(2, 0xc053b60c) 触发未定义指令异常。
// 名称：iov_iter_pipe.part.0
// 地址：0xc053b60c
// 组件：Linux
// 反编译器：Ghidra 12.2

void iov_iter_pipe_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc053b60c);
  (*pcVar1)();
}
