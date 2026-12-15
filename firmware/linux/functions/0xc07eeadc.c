// 功能：初始化 nfnetlink 框架：检查子系统编号，初始化 12 张表的互斥锁，打印就绪信息并注册 pernet 子系统。
// 名称：nfnetlink_init
// 地址：0xc07eeadc
// 组件：Linux
// 反编译器：Ghidra 12.2

void nfnetlink_init(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;

  iVar2 = 1;
  do {
    iVar2 = iVar2 + 1;
    if (iVar2 == 10) {
      iVar2 = -0x3f7b2ff4;
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        __mutex_init(iVar2,"&table[i].mutex",&DAT_c084d0cc);
        iVar2 = iVar2 + 0x10;
      } while (iVar3 != 0xc);
      printk(&DAT_c0785d20,&DAT_c07fc3ac);
      register_pernet_subsys(&DAT_c082fb1c);
      return;
    }
  } while (*(int *)(&DAT_c06f9154 + iVar2 * 4) != 0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc07eeaf6);
  (*pcVar1)();
}
