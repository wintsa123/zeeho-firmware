// 功能：填充 RSS 哈希密钥：首次通过 get_random_bytes 生成 52 字节全局密钥（once 保护），再拷贝指定长度给调用者。
// 名称：netdev_rss_key_fill
// 地址：0xc062bad8
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_rss_key_fill(void *param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  undefined1 auStack_14 [8];

  if (0x34 < param_2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc062bb0e);
    (*pcVar1)();
  }
  iVar2 = __do_once_start(0xc084c09c,auStack_14);
  if (iVar2 != 0) {
    get_random_bytes(&DAT_c0801344,0x34);
    __do_once_done(0xc084c09c,&DAT_c082ef08,auStack_14);
  }
  mmiocpy(param_1,&DAT_c0801344,param_2);
  return;
}
