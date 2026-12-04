show databases;
use franchise;
show tables;

select * from franchise_tbl;


select sum(total_revenue_busd) from franchise_tbl;

select 
original_medium,sum(total_revenue_busd) 
from franchise_tbl
group by original_medium;
select original_medium, sum(n_movies) 
from franchise_tbl
group by original_medium;

select 
owner, sum(n_movies)
from franchise_tbl
group by owner
having sum(n_movies) > 50;

select * from franchise_tbl;
select * from franchise_tbl limit 2;
select * from franchise_tbl limit 1,2;
select * from franchise_tbl where original_medium = 'BOOK';
select * from franchise_tbl where binary original_medium = 'BOOK';

select current_time();
select current_date();

show tables;



CREATE table artist(
artist_id int,
name varchar(100)
);
CREATE table album(
album_id int,
title varchar(100),
artist_id int

);

insert into artist values 
(1,"AC/DC"),
(2,"AEROSMITH"),
(3,"ALANIS");

insert into album values 
(1,"a",1),
(2,"b",2),
(3,"c",2),
(4,"d",1),
(5,"e",6);

select * from album;
select * from artist;

TRUNCATE table album;

select * from artist
right join album
on artist.artist_id = album.artist_id;




