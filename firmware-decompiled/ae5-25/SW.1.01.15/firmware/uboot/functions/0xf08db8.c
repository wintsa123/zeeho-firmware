// 功能：将复位提示交给不返回的严重错误处理入口。
// 名称：FUN_00f08db8
// 地址：0xf08db8
// 组件：U-Boot
// 反编译器：ARM 指令复核，手工还原伪 C

void FUN_00f08db8(void)
{
  FUN_00f58db0("Resetting CPU ...\n");  /* 不返回，随后是字面量池。 */
}
