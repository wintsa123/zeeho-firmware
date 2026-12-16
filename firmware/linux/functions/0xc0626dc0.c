// 功能：该符号入口实际是 software_udf 未定义指令陷阱桩，反编译仅见陷阱调用而无设备名解析逻辑，作为异常跳转占位存在。
// 名称：dev_get_valid_name.part.0
// 地址：0xc0626dc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_get_valid_name_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0626dc0);
  (*pcVar1)();
}
