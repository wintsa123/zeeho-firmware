// 功能：按无符号字节比较两个零结尾字符串，遇到首处不同或终止符后返回两字节之差。
// 名称：FUN_ram_02d10b50
// 地址：0x2d10b50
// 组件：eCos
// 反编译器：GNU objdump 2.40，按 NDS32 指令人工还原

// lmwzb.bm 与 ffzmism 分组定位差异，以下按字节表达相同的比较结果。
int FUN_ram_02d10b50(const unsigned char *left, const unsigned char *right)
{
  while (*left != 0 && *left == *right) {
    ++left;
    ++right;
  }
  return (int)*left - (int)*right;
}
