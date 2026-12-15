// 功能：检查地址加 1 的进位与末地址上界，按 2 字节读取用户数据到r2。越界或异常返回 -14，并清零r2。
// 名称：__get_user_2
// 地址：0xc052cfd8
// 组件：Linux
// 反编译器：ARM 指令复核，手工还原伪 C

/* ARM 寄存器约定，r0 返回状态，r2 接收读值。last 为包含末字节的地址上界。 */
int __get_user_2(uint addr, uint last)
{
  uint end = addr + 1u;
  if (end < addr || end > last)
    goto bad;
  CSDB();
  /* 本次访存异常由异常表转至 bad。 */
  r2 = *(const ushort *)addr;
  return 0;

bad:
  r2 = 0;
  return -14;
}
