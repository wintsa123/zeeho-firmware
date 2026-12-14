// 功能：初始化 TCP 子系统：创建 tcp_bind_bucket 缓存，分配 established/bind 哈希表及锁，设置内存阈值，初始化 tcp_metrics、拥塞控制和 tasklet。
// 名称：tcp_init
// 地址：0xc07ef2f2
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc07ef33e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tcp_init(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar4 = 0;
  _DAT_c084d168 = 0;
  _DAT_c084d16c = 0;
  _DAT_c084d170 = 0;
  _DAT_c084d174 = 0;
  _DAT_c084d19c = kmem_cache_create("tcp_bind_bucket",0x18,0,0x42000,0);
  _DAT_c084d184 = alloc_large_system_hash("TCP established",4,0,0x11,0,0,&DAT_c084d18c,0,0x80000);
  do {
    *(uint *)(_DAT_c084d184 + uVar4 * 4) = uVar4 << 1 | 1;
    uVar4 = uVar4 + 1;
  } while (uVar4 <= _DAT_c084d18c);
  iVar2 = inet_ehash_locks_alloc(&DAT_c084d184);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    panic("TCP: failed to alloc ehash_locks");
  }
  _DAT_c084d194 =
       alloc_large_system_hash("TCP bind",4,_DAT_c084d18c + 1,0x11,0,&DAT_c084d198,0,0,0x10000);
  _DAT_c084d198 = 1 << (_DAT_c084d198 & 0xff);
  for (uVar4 = 0; uVar4 < _DAT_c084d198; uVar4 = uVar4 + 1) {
    *(undefined4 *)(_DAT_c084d194 + uVar4 * 4) = 0;
  }
  iVar3 = _DAT_c084d18c + 1;
  iVar2 = iVar3;
  if (iVar3 < 0) {
    iVar2 = _DAT_c084d18c + 0x100;
  }
  DAT_c0802cec = iVar3 / 2;
  DAT_c082e19c = iVar2 >> 8;
  if (DAT_c082e19c < 0x80) {
    DAT_c082e19c = 0x80;
  }
  DAT_c0830184 = DAT_c0802cec;
  uVar4 = nr_free_buffer_pages();
  DAT_c0802c98 = uVar4 >> 4;
  if (DAT_c0802c98 < 0x80) {
    DAT_c0802c98 = 0x80;
  }
  DAT_c0802c94 = (DAT_c0802c98 >> 2) * 3;
  DAT_c0802c9c = (DAT_c0802c98 >> 2) * 6;
  iVar2 = nr_free_buffer_pages();
  DAT_c0802c80 = iVar2 << 5;
  DAT_c0802c70 = 0x4000;
  DAT_c0802c74 = DAT_c0802c80;
  if (0x3fffff < DAT_c0802c80) {
    DAT_c0802c74 = 0x400000;
  }
  if ((int)DAT_c0802c74 < 0x10000) {
    DAT_c0802c74 = 0x10000;
  }
  if (0x5fffff < DAT_c0802c80) {
    DAT_c0802c80 = 0x600000;
  }
  if ((int)DAT_c0802c80 < 0x15554) {
    DAT_c0802c80 = 0x15554;
  }
  DAT_c0802c7c = 0x15554;
  DAT_c0802c6c = 0x1000;
  DAT_c0802c78 = 0x1000;
  printk(&DAT_c0786bdc,_DAT_c084d18c + 1,_DAT_c084d198);
  tcp_metrics_init();
  iVar2 = tcp_register_congestion_control(&DAT_c0830190);
  if (iVar2 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc07ef49c);
    (*pcVar1)();
  }
  tcp_tasklet_init();
  return;
}
